/*
 * Copyright 2026 MicroEJ Corp. All rights reserved.
 * MicroEJ Corp. PROPRIETARY/CONFIDENTIAL. Use is subject to license terms.
 *
 * Build: 7E4D1F7C
 */

#ifndef UI_FONT_H
#define UI_FONT_H

#ifdef __cplusplus
extern "C" {
#endif

/**
 * @file
 * @brief Provides the functions that read a font without drawing it.
 *
 * When the option UI_FEATURE_FONT_CUSTOM_FORMATS is set to 1, the implementation dispatches on the
 * kind of font: a font of the Font Generator or a font of a custom format. For a font of the Font
 * Generator, it calls the Graphics Engine (ui_font_soft.h). For a font of a custom format, it calls
 * the UI_FONT_<function>_customN() functions that the VEE Port implements for that custom format.
 * When it is 0, every font goes to the Graphics Engine, which requires a font of the Font Generator.
 *
 * A custom format implements UI_FONT_<function>_customN(), where N is the suffix that
 * GET_CUSTOM_FONT_FUNCTIONS_SUFFIX() of ui_font_drawing.h gives for that format, as for the
 * drawing functions:
 *
 * - UI_FONT_string_width_customN()
 * - UI_FONT_initialize_renderable_string_customN()
 * - UI_FONT_has_character_customN()
 *
 * A custom format that does not implement a function UI_FONT_<function>_customN() gets its default
 * implementation. The default of UI_FONT_string_width_customN() answers 0. The default of
 * UI_FONT_initialize_renderable_string_customN() answers the width that UI_FONT_string_width()
 * gives. The default of UI_FONT_has_character_customN() answers false.
 *
 * A VEE Port written for an older C Module MicroUI that implements
 * UI_FONT_DRAWING_stringWidth_customN() or UI_FONT_DRAWING_initializeRenderableStringSNIContext_customN()
 * keeps working when the file includes ui_font_drawing.h, whose deprecated macros map these names to
 * the functions of this file.
 *
 * A font of a custom format that holds other fonts may implement its functions by calling the
 * functions of this file on each of these other fonts: each one is dispatched on its own format.
 *
 * @author MicroEJ Developer Team
 * @version 14.6.0
 */

// --------------------------------------------------------------------------------
// Includes
// --------------------------------------------------------------------------------

#include <LLUI_DISPLAY_types.h>

// --------------------------------------------------------------------------------
// API
// --------------------------------------------------------------------------------

/**
 * @brief Tells whether a font holds a glyph for a code point.
 *
 * A font of the Font Generator answers true for the space (U+0020) and the tab (U+0009): the
 * Graphics Engine draws them from the widths of the font header, whatever the font holds.
 *
 * When custom formats are enabled, a font of a custom format answers false unless the VEE Port
 * implements UI_FONT_has_character_customN() for its format.
 *
 * @param[in] code_point the Unicode code point.
 * @param[in] font the MicroUI font.
 *
 * @return true when the font draws the code point: with a glyph of its own, or, for a font of the
 * Font Generator, from the widths of the font header for the space and the tab.
 */
bool UI_FONT_has_character(uint32_t code_point, MICROUI_Font *font);

/**
 * @brief Computes the rendered width of a string.
 *
 * When custom formats are enabled, a font of a custom format answers 0 unless the VEE Port
 * implements UI_FONT_string_width_customN() for its format.
 *
 * @param[in] chars a string of characters
 * @param[in] length the number of characters
 * @param[in] font the MicroUI Font used
 * @return the width in pixels
 */
jint UI_FONT_string_width(jchar *chars, jint length, MICROUI_Font *font);

/**
 * @brief Computes the rendered width of a renderable string and fills its SNI context.
 *
 * When custom formats are enabled, a font of a custom format answers the width that
 * UI_FONT_string_width() gives unless the VEE Port implements
 * UI_FONT_initialize_renderable_string_customN() for its format.
 *
 * @param[in] chars the renderable string of characters
 * @param[in] length the number of characters
 * @param[in] font the MicroUI Font to use
 * @param[in,out] renderableString the SNI context of the renderable string
 * @return the renderable string width in pixels
 */
jint UI_FONT_initialize_renderable_string(jchar *chars, jint length, MICROUI_Font *font,
                                          MICROUI_RenderableString *renderableString);

#ifdef __cplusplus
}
#endif

#endif // UI_FONT_H
