/*
 * C
 *
 * Copyright 2024-2026 MicroEJ Corp. All rights reserved.
 * MicroEJ Corp. PROPRIETARY/CONFIDENTIAL. Use is subject to license terms.
 *
 * Build: 7E4D1F7C
 */

#ifndef UI_UTIL_H
#define UI_UTIL_H

#ifdef __cplusplus
extern "C" {
#endif

/**
 * @file
 * @brief Utility functions
 *
 * @author MicroEJ Developer Team
 * @version 14.6.0
 */

// -----------------------------------------------------------------------------
// Macros and defines
// -----------------------------------------------------------------------------

/**
 * @brief Gets the lowest value.
 */
#ifndef MIN
#define MIN(a, b) ((a) < (b) ? (a) : (b))
#endif

/**
 * @brief Gets the highest value.
 */
#ifndef MAX
#define MAX(a, b) ((a) > (b) ? (a) : (b))
#endif

/**
 * @brief Index of the stub function in a table that dispatches a function on the format of a
 * font or of an image.
 */
#define TABLE_INDEX_STUB 0

/**
 * @brief Index of the function of the Graphics Engine (software) in a table that dispatches a
 * function on the format of a font or of an image.
 */
#define TABLE_INDEX_SOFT 1

/**
 * @brief Index of the VEE Port function of the first custom format in a table that dispatches a
 * function on the format of a font or of an image.
 */
#define TABLE_INDEX_CUSTOM_OFFSET 2

// --------------------------------------------------------------------------------
// EOF
// --------------------------------------------------------------------------------

#ifdef __cplusplus
}
#endif

#endif // UI_UTIL_H
