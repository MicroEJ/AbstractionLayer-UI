/*
 * C
 *
 * Copyright 2021-2026 MicroEJ Corp. All rights reserved.
 * MicroEJ Corp. PROPRIETARY/CONFIDENTIAL. Use is subject to license terms.
 *
 * Build: 7E4D1F7C
 */

/**
 * @file
 * @brief This MicroUI images heap allocator replaces the default allocator embedded in the
 * MicroUI Graphics Engine. It is using a best fit allocator and provides some additional APIs
 * to retrieve the heap information: total space, free space, number of blocks allocated.
 *
 * @see LLUI_DISPLAY_impl.h file comment
 * @author MicroEJ Developer Team
 * @version 14.6.0
 * @since MicroEJ UI Pack 13.1.0
 */

#include "ui_configuration.h"

#if defined(UI_FEATURE_ALLOCATOR) && defined(UI_FEATURE_ALLOCATOR_BESTFIT) && \
	(UI_FEATURE_ALLOCATOR == UI_FEATURE_ALLOCATOR_BESTFIT)

// -----------------------------------------------------------------------------
// Includes
// -----------------------------------------------------------------------------

#include "LLUI_DISPLAY_impl.h"
#include "microui_heap.h"
#include "BESTFIT_ALLOCATOR.h"

// --------------------------------------------------------------------------------
// Macros and Defines
// --------------------------------------------------------------------------------

/*
 * @brief The best fit allocator stores a main header of 68 bytes (0x44) in the heap.
 */
#define BESTFITALLOCATOR_HEADER_SIZE (68)

/*
 * @brief The bits of the header of a block that hold the size of the block.
 */
#define BESTFITALLOCATOR_BLOCK_SIZE_MASK (0x7fffffffu)

// --------------------------------------------------------------------------------
// Private fields
// --------------------------------------------------------------------------------

static BESTFIT_ALLOCATOR image_heap;
static uint32_t heap_size;
static uint32_t free_space;
static uint32_t allocated_blocks_number;

// --------------------------------------------------------------------------------
// Private functions
// --------------------------------------------------------------------------------

/*
 * @brief The best fit allocator stores a header before an allocated block and a footer
 * after. The header holds the block size plus the header and footer sizes. This function
 * retrieves the block full size (header + data + footer).
 */
static inline uint32_t _get_block_size(uint8_t *block) {
	// cppcheck-suppress [misra-c2012-11.3] the best fit allocator writes a 32-bit header before each block
	return ((uint32_t *)block)[-1] & BESTFITALLOCATOR_BLOCK_SIZE_MASK;
}

// --------------------------------------------------------------------------------
// microui_heap.h functions
// --------------------------------------------------------------------------------

uint32_t MICROUI_HEAP_total_space(void) {
	return heap_size;
}

uint32_t MICROUI_HEAP_free_space(void) {
	return free_space;
}

uint32_t MICROUI_HEAP_number_of_allocated_blocks(void) {
	return allocated_blocks_number;
}

// --------------------------------------------------------------------------------
// LLUI_DISPLAY_impl.h functions
// --------------------------------------------------------------------------------

// cppcheck-suppress [constParameterPointer] the signature is the one of LLUI_DISPLAY_impl.h of the UI Pack
void LLUI_DISPLAY_IMPL_imageHeapInitialize(uint8_t *heap_start, uint8_t *heap_limit) {
	// cppcheck-suppress [misra-c2012-18.4] the difference of two pointers into the heap gives its size
	heap_size = heap_limit - heap_start - BESTFITALLOCATOR_HEADER_SIZE;
	free_space = heap_size;
	BESTFIT_ALLOCATOR_new(&image_heap);
	// cppcheck-suppress [misra-c2012-11.4] the best fit allocator takes the heap bounds as integers
	BESTFIT_ALLOCATOR_initialize(&image_heap, (int32_t)heap_start, (int32_t)heap_limit);
}

uint8_t * LLUI_DISPLAY_IMPL_imageHeapAllocate(uint32_t size) {
	// cppcheck-suppress [misra-c2012-11.5] the best fit allocator returns the address of a block of bytes
	uint8_t *addr = (uint8_t *)BESTFIT_ALLOCATOR_allocate(&image_heap, (int32_t)size);

	if (NULL != addr) {
		free_space -= _get_block_size(addr);
		allocated_blocks_number++;
	}
	return addr;
}

void LLUI_DISPLAY_IMPL_imageHeapFree(uint8_t *block) {
	free_space += _get_block_size(block);
	allocated_blocks_number--;
	BESTFIT_ALLOCATOR_free(&image_heap, (void *)block);
}

// --------------------------------------------------------------------------------
// EOF
// --------------------------------------------------------------------------------

#endif // UI_FEATURE_ALLOCATOR
