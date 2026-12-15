/*
 * C
 *
 * Copyright 2026 MicroEJ Corp. All rights reserved.
 * MicroEJ Corp. PROPRIETARY/CONFIDENTIAL. Use is subject to license terms.
 *
 * Build: 7E4D1F7C
 */

/*
 * @file
 * @brief Implementation of the functions of ui_font.h.
 * @author MicroEJ Developer Team
 * @version 14.6.0
 * @see ui_font.h
 */

// MISRA C:2012 rule 8.6 deviation: each weak function is a default implementation that the BSP can override
// with a strong definition. The linker keeps the strong definition, and it refuses two strong definitions.
// cppcheck-suppress-file [misra-c2012-8.6] weak default implementation

// MISRA C:2012 rule 8.9 deviation: the dispatch tables stay at file scope, grouped by font function, so the
// implementation that each font format selects reads at a glance.
// cppcheck-suppress-file [misra-c2012-8.9] dispatch tables grouped by format

// --------------------------------------------------------------------------------
// Includes
// --------------------------------------------------------------------------------

#include <assert.h>

#include <LLUI_DISPLAY.h>
#include <ui_font_soft.h>

#include "ui_font.h"
#include "ui_configuration.h"
#include "ui_util.h"
#include "bsp_util.h"

#if defined UI_FEATURE_FONT_CUSTOM_FORMATS && (UI_FEATURE_FONT_CUSTOM_FORMATS == 1)

// --------------------------------------------------------------------------------
// Extern functions
// --------------------------------------------------------------------------------

/*
 * @brief Set of functions according to the source font format.
 *
 * These functions must be declared in other H files.
 */
extern bool UI_FONT_has_character_custom0(uint32_t code_point, MICROUI_Font *font);
extern bool UI_FONT_has_character_custom1(uint32_t code_point, MICROUI_Font *font);
extern bool UI_FONT_has_character_custom2(uint32_t code_point, MICROUI_Font *font);
extern bool UI_FONT_has_character_custom3(uint32_t code_point, MICROUI_Font *font);
extern bool UI_FONT_has_character_custom4(uint32_t code_point, MICROUI_Font *font);
extern bool UI_FONT_has_character_custom5(uint32_t code_point, MICROUI_Font *font);
extern bool UI_FONT_has_character_custom6(uint32_t code_point, MICROUI_Font *font);
extern bool UI_FONT_has_character_custom7(uint32_t code_point, MICROUI_Font *font);

extern jint UI_FONT_string_width_custom0(jchar *chars, jint length, MICROUI_Font *font);
extern jint UI_FONT_string_width_custom1(jchar *chars, jint length, MICROUI_Font *font);
extern jint UI_FONT_string_width_custom2(jchar *chars, jint length, MICROUI_Font *font);
extern jint UI_FONT_string_width_custom3(jchar *chars, jint length, MICROUI_Font *font);
extern jint UI_FONT_string_width_custom4(jchar *chars, jint length, MICROUI_Font *font);
extern jint UI_FONT_string_width_custom5(jchar *chars, jint length, MICROUI_Font *font);
extern jint UI_FONT_string_width_custom6(jchar *chars, jint length, MICROUI_Font *font);
extern jint UI_FONT_string_width_custom7(jchar *chars, jint length, MICROUI_Font *font);

extern jint UI_FONT_initialize_renderable_string_custom0(jchar *chars, jint length, MICROUI_Font *font,
                                                         MICROUI_RenderableString *renderableString);
extern jint UI_FONT_initialize_renderable_string_custom1(jchar *chars, jint length, MICROUI_Font *font,
                                                         MICROUI_RenderableString *renderableString);
extern jint UI_FONT_initialize_renderable_string_custom2(jchar *chars, jint length, MICROUI_Font *font,
                                                         MICROUI_RenderableString *renderableString);
extern jint UI_FONT_initialize_renderable_string_custom3(jchar *chars, jint length, MICROUI_Font *font,
                                                         MICROUI_RenderableString *renderableString);
extern jint UI_FONT_initialize_renderable_string_custom4(jchar *chars, jint length, MICROUI_Font *font,
                                                         MICROUI_RenderableString *renderableString);
extern jint UI_FONT_initialize_renderable_string_custom5(jchar *chars, jint length, MICROUI_Font *font,
                                                         MICROUI_RenderableString *renderableString);
extern jint UI_FONT_initialize_renderable_string_custom6(jchar *chars, jint length, MICROUI_Font *font,
                                                         MICROUI_RenderableString *renderableString);
extern jint UI_FONT_initialize_renderable_string_custom7(jchar *chars, jint length, MICROUI_Font *font,
                                                         MICROUI_RenderableString *renderableString);

// --------------------------------------------------------------------------------
// Typedefs
// --------------------------------------------------------------------------------

typedef bool (*UI_FONT_has_character_t)(uint32_t code_point, MICROUI_Font *font);
typedef jint (*UI_FONT_string_width_t)(jchar *chars, jint length, MICROUI_Font *font);
typedef jint (*UI_FONT_initialize_renderable_string_t)(jchar *chars, jint length, MICROUI_Font *font,
                                                       MICROUI_RenderableString *renderableString);

// --------------------------------------------------------------------------------
// Private functions
// --------------------------------------------------------------------------------

static inline uint32_t _get_custom_font_table_index(const MICROUI_Font *font) {
	// cppcheck-suppress [misra-c2012-10.6] convert font format to an index
	return ((uint8_t)TABLE_INDEX_CUSTOM_OFFSET) + ((uint8_t)MICROUI_FONT_FORMAT_CUSTOM_0) - ((uint8_t)(font->format));
}

static bool _has_character_stub(uint32_t code_point, MICROUI_Font *font) {
	(void)code_point;
	(void)font;
	return false;
}

static jint _string_width_stub(jchar *chars, jint length, MICROUI_Font *font) {
	(void)chars;
	(void)length;
	(void)font;
	return 0;
}

static jint _initialize_renderable_string_stub(jchar *chars, jint length, MICROUI_Font *font,
                                               MICROUI_RenderableString *renderableString) {
	(void)chars;
	(void)length;
	(void)font;
	(void)renderableString;
	return 0;
}

static inline uint32_t _get_font_table_index(const MICROUI_Font *font) {
	uint32_t index = TABLE_INDEX_STUB;
	if (!LLUI_DISPLAY_isCustomFormat(font->format)) {
		index = TABLE_INDEX_SOFT;
	} else {
		// use the specific font manager to manage the custom font
		index = _get_custom_font_table_index(font);
	}
	return index;
}

// --------------------------------------------------------------------------------
// Tables according to the source font format.
// --------------------------------------------------------------------------------

static const UI_FONT_has_character_t UI_FONT_has_character_custom[] = {
	&_has_character_stub,
	&UI_FONT_SOFT_has_character,
	&UI_FONT_has_character_custom0,
	&UI_FONT_has_character_custom1,
	&UI_FONT_has_character_custom2,
	&UI_FONT_has_character_custom3,
	&UI_FONT_has_character_custom4,
	&UI_FONT_has_character_custom5,
	&UI_FONT_has_character_custom6,
	&UI_FONT_has_character_custom7,
};

static const UI_FONT_string_width_t UI_FONT_string_width_custom[] = {
	&_string_width_stub,
	&UI_FONT_SOFT_string_width,
	&UI_FONT_string_width_custom0,
	&UI_FONT_string_width_custom1,
	&UI_FONT_string_width_custom2,
	&UI_FONT_string_width_custom3,
	&UI_FONT_string_width_custom4,
	&UI_FONT_string_width_custom5,
	&UI_FONT_string_width_custom6,
	&UI_FONT_string_width_custom7,
};

static const UI_FONT_initialize_renderable_string_t UI_FONT_initialize_renderable_string_custom[] = {
	&_initialize_renderable_string_stub,
	&UI_FONT_SOFT_initialize_renderable_string,
	&UI_FONT_initialize_renderable_string_custom0,
	&UI_FONT_initialize_renderable_string_custom1,
	&UI_FONT_initialize_renderable_string_custom2,
	&UI_FONT_initialize_renderable_string_custom3,
	&UI_FONT_initialize_renderable_string_custom4,
	&UI_FONT_initialize_renderable_string_custom5,
	&UI_FONT_initialize_renderable_string_custom6,
	&UI_FONT_initialize_renderable_string_custom7,
};

// --------------------------------------------------------------------------------
// ui_font.h functions
// --------------------------------------------------------------------------------

// See the header file for the function documentation
bool UI_FONT_has_character(uint32_t code_point, MICROUI_Font *font) {
	return (*UI_FONT_has_character_custom[_get_font_table_index(font)])(code_point, font);
}

// See the header file for the function documentation
jint UI_FONT_string_width(jchar *chars, jint length, MICROUI_Font *font) {
	return (*UI_FONT_string_width_custom[_get_font_table_index(font)])(chars, length, font);
}

// See the header file for the function documentation
jint UI_FONT_initialize_renderable_string(jchar *chars, jint length, MICROUI_Font *font,
                                          MICROUI_RenderableString *renderableString) {
	return (*UI_FONT_initialize_renderable_string_custom[_get_font_table_index(font)])(chars, length, font,
	                                                                                   renderableString);
}

// --------------------------------------------------------------------------------
// Table weak functions
// --------------------------------------------------------------------------------

// See the header file for the function documentation
BSP_DECLARE_WEAK_FCNT bool UI_FONT_has_character_custom0(uint32_t code_point, MICROUI_Font *font) {
	return _has_character_stub(code_point, font);
}

// See the header file for the function documentation
BSP_DECLARE_WEAK_FCNT bool UI_FONT_has_character_custom1(uint32_t code_point, MICROUI_Font *font) {
	return _has_character_stub(code_point, font);
}

// See the header file for the function documentation
BSP_DECLARE_WEAK_FCNT bool UI_FONT_has_character_custom2(uint32_t code_point, MICROUI_Font *font) {
	return _has_character_stub(code_point, font);
}

// See the header file for the function documentation
BSP_DECLARE_WEAK_FCNT bool UI_FONT_has_character_custom3(uint32_t code_point, MICROUI_Font *font) {
	return _has_character_stub(code_point, font);
}

// See the header file for the function documentation
BSP_DECLARE_WEAK_FCNT bool UI_FONT_has_character_custom4(uint32_t code_point, MICROUI_Font *font) {
	return _has_character_stub(code_point, font);
}

// See the header file for the function documentation
BSP_DECLARE_WEAK_FCNT bool UI_FONT_has_character_custom5(uint32_t code_point, MICROUI_Font *font) {
	return _has_character_stub(code_point, font);
}

// See the header file for the function documentation
BSP_DECLARE_WEAK_FCNT bool UI_FONT_has_character_custom6(uint32_t code_point, MICROUI_Font *font) {
	return _has_character_stub(code_point, font);
}

// See the header file for the function documentation
BSP_DECLARE_WEAK_FCNT bool UI_FONT_has_character_custom7(uint32_t code_point, MICROUI_Font *font) {
	return _has_character_stub(code_point, font);
}

// See the header file for the function documentation
BSP_DECLARE_WEAK_FCNT jint UI_FONT_string_width_custom0(jchar *chars, jint length, MICROUI_Font *font) {
	return _string_width_stub(chars, length, font);
}

// See the header file for the function documentation
BSP_DECLARE_WEAK_FCNT jint UI_FONT_string_width_custom1(jchar *chars, jint length, MICROUI_Font *font) {
	return _string_width_stub(chars, length, font);
}

// See the header file for the function documentation
BSP_DECLARE_WEAK_FCNT jint UI_FONT_string_width_custom2(jchar *chars, jint length, MICROUI_Font *font) {
	return _string_width_stub(chars, length, font);
}

// See the header file for the function documentation
BSP_DECLARE_WEAK_FCNT jint UI_FONT_string_width_custom3(jchar *chars, jint length, MICROUI_Font *font) {
	return _string_width_stub(chars, length, font);
}

// See the header file for the function documentation
BSP_DECLARE_WEAK_FCNT jint UI_FONT_string_width_custom4(jchar *chars, jint length, MICROUI_Font *font) {
	return _string_width_stub(chars, length, font);
}

// See the header file for the function documentation
BSP_DECLARE_WEAK_FCNT jint UI_FONT_string_width_custom5(jchar *chars, jint length, MICROUI_Font *font) {
	return _string_width_stub(chars, length, font);
}

// See the header file for the function documentation
BSP_DECLARE_WEAK_FCNT jint UI_FONT_string_width_custom6(jchar *chars, jint length, MICROUI_Font *font) {
	return _string_width_stub(chars, length, font);
}

// See the header file for the function documentation
BSP_DECLARE_WEAK_FCNT jint UI_FONT_string_width_custom7(jchar *chars, jint length, MICROUI_Font *font) {
	return _string_width_stub(chars, length, font);
}

// See the header file for the function documentation
BSP_DECLARE_WEAK_FCNT jint UI_FONT_initialize_renderable_string_custom0(jchar *chars, jint length, MICROUI_Font *font,
                                                                        MICROUI_RenderableString *renderableString) {
	(void)renderableString;
	return UI_FONT_string_width(chars, length, font);
}

// See the header file for the function documentation
BSP_DECLARE_WEAK_FCNT jint UI_FONT_initialize_renderable_string_custom1(jchar *chars, jint length, MICROUI_Font *font,
                                                                        MICROUI_RenderableString *renderableString) {
	(void)renderableString;
	return UI_FONT_string_width(chars, length, font);
}

// See the header file for the function documentation
BSP_DECLARE_WEAK_FCNT jint UI_FONT_initialize_renderable_string_custom2(jchar *chars, jint length, MICROUI_Font *font,
                                                                        MICROUI_RenderableString *renderableString) {
	(void)renderableString;
	return UI_FONT_string_width(chars, length, font);
}

// See the header file for the function documentation
BSP_DECLARE_WEAK_FCNT jint UI_FONT_initialize_renderable_string_custom3(jchar *chars, jint length, MICROUI_Font *font,
                                                                        MICROUI_RenderableString *renderableString) {
	(void)renderableString;
	return UI_FONT_string_width(chars, length, font);
}

// See the header file for the function documentation
BSP_DECLARE_WEAK_FCNT jint UI_FONT_initialize_renderable_string_custom4(jchar *chars, jint length, MICROUI_Font *font,
                                                                        MICROUI_RenderableString *renderableString) {
	(void)renderableString;
	return UI_FONT_string_width(chars, length, font);
}

// See the header file for the function documentation
BSP_DECLARE_WEAK_FCNT jint UI_FONT_initialize_renderable_string_custom5(jchar *chars, jint length, MICROUI_Font *font,
                                                                        MICROUI_RenderableString *renderableString) {
	(void)renderableString;
	return UI_FONT_string_width(chars, length, font);
}

// See the header file for the function documentation
BSP_DECLARE_WEAK_FCNT jint UI_FONT_initialize_renderable_string_custom6(jchar *chars, jint length, MICROUI_Font *font,
                                                                        MICROUI_RenderableString *renderableString) {
	(void)renderableString;
	return UI_FONT_string_width(chars, length, font);
}

// See the header file for the function documentation
BSP_DECLARE_WEAK_FCNT jint UI_FONT_initialize_renderable_string_custom7(jchar *chars, jint length, MICROUI_Font *font,
                                                                        MICROUI_RenderableString *renderableString) {
	(void)renderableString;
	return UI_FONT_string_width(chars, length, font);
}

#else // #if defined(UI_FEATURE_FONT_CUSTOM_FORMATS)

/*
 * VEE Port supports only standard fonts format (Font Generator RAW format): the Graphics
 * Engine answers.
 */

// See the header file for the function documentation
bool UI_FONT_has_character(uint32_t code_point, MICROUI_Font *font) {
	assert(!LLUI_DISPLAY_isCustomFormat(font->format));
	return UI_FONT_SOFT_has_character(code_point, font);
}

// See the header file for the function documentation
jint UI_FONT_string_width(jchar *chars, jint length, MICROUI_Font *font) {
	assert(!LLUI_DISPLAY_isCustomFormat(font->format));
	return UI_FONT_SOFT_string_width(chars, length, font);
}

// See the header file for the function documentation
jint UI_FONT_initialize_renderable_string(jchar *chars, jint length, MICROUI_Font *font,
                                          MICROUI_RenderableString *renderableString) {
	assert(!LLUI_DISPLAY_isCustomFormat(font->format));
	return UI_FONT_SOFT_initialize_renderable_string(chars, length, font, renderableString);
}

#endif // #if defined(UI_FEATURE_FONT_CUSTOM_FORMATS)
