/*
 * Copyright 2024-2026 MicroEJ Corp. All rights reserved.
 * MicroEJ Corp. PROPRIETARY/CONFIDENTIAL. Use is subject to license terms.
 */

#ifndef UI_FONT_DRAWING_H
#define UI_FONT_DRAWING_H

#ifdef __cplusplus
extern "C" {
#endif

/**
 * @brief Provides font drawing functions called by ui_drawing.c.
 *
 * The default weak functions of ui_drawing.c call the ui_font_drawing.h functions to draw
 * the font. According to the kind of font (standard or custom), the implementation
 * of ui_font_drawing.h calls the right font manager functions.
 *
 * When the font is a standard font, the implementation calls the Graphics Engine
 * software algorithms.
 *
 * When the font is a custom font, the associated font manager is mandatory (the
 * Graphics Engine is not able to decode this custom font). The implementation
 * dispatches the font drawing to this font manager (the custom font manager is
 * retrieved thanks to the custom font format: MICROUI_FONT_FORMAT_CUSTOM_0 to
 * MICROUI_FONT_FORMAT_CUSTOM_7).
 *
 * Several cases:
 *
 * 1- The font manager is available and it is able to draw in the given Graphics
 * Context: it has to decode the font and draw into the Graphics Context.
 *
 * 2- The font manager is available and it is not able to draw in the given Graphics
 * Context (unknown ouput format) but it is able to draw the font into the Graphics
 * Context by using the ui_drawing.h functions.
 *
 * 3- The font manager is available, it is not able to draw in the given Graphics
 * Context (unknown ouput format) and it is not able to call standard ui_drawing.h
 * functions to draw the font: it has to call the stub implementation.
 *
 * The functions that read a font without drawing it, such as the width of a string, are in
 * ui_font.h; this file keeps deprecated aliases of them.
 *
 * @author MicroEJ Developer Team
 * @version 14.6.0
 */

// --------------------------------------------------------------------------------
// Includes
// --------------------------------------------------------------------------------

#include "ui_drawing.h"
#include "ui_font.h"

// --------------------------------------------------------------------------------
// Macros and Defines
// --------------------------------------------------------------------------------

/**
 * @brief The suffixes to apply at the end of the implementation functions of ui_font_drawing.c's
 * extern functions that handle a font format between MICROUI_FONT_FORMAT_CUSTOM_0
 * and MICROUI_FONT_FORMAT_CUSTOM_7.
 */
#define MICROUI_FONT_FORMAT_CUSTOM_0_FUNCTIONS_SUFFIX 0
#define MICROUI_FONT_FORMAT_CUSTOM_1_FUNCTIONS_SUFFIX 1
#define MICROUI_FONT_FORMAT_CUSTOM_2_FUNCTIONS_SUFFIX 2
#define MICROUI_FONT_FORMAT_CUSTOM_3_FUNCTIONS_SUFFIX 3
#define MICROUI_FONT_FORMAT_CUSTOM_4_FUNCTIONS_SUFFIX 4
#define MICROUI_FONT_FORMAT_CUSTOM_5_FUNCTIONS_SUFFIX 5
#define MICROUI_FONT_FORMAT_CUSTOM_6_FUNCTIONS_SUFFIX 6
#define MICROUI_FONT_FORMAT_CUSTOM_7_FUNCTIONS_SUFFIX 7

/**
 * @brief Macro to get the right implementation functions of ui_font_drawing.c's
 * extern functions according to the custom font format.
 */
#define GET_CUSTOM_FONT_FUNCTIONS_SUFFIX(format) CONCAT(format, _FUNCTIONS_SUFFIX)

// --------------------------------------------------------------------------------
// API
// --------------------------------------------------------------------------------

/**
 * @brief Old name of UI_FONT_string_width().
 * @deprecated Use UI_FONT_string_width() of ui_font.h instead.
 */
#define UI_FONT_DRAWING_stringWidth UI_FONT_string_width

/**
 * @brief Old name of UI_FONT_initialize_renderable_string().
 * @deprecated Use UI_FONT_initialize_renderable_string() of ui_font.h instead.
 */
#define UI_FONT_DRAWING_initializeRenderableStringSNIContext UI_FONT_initialize_renderable_string

/**
 * @brief Backward compatibility: deprecated aliases of UI_FONT_string_width_customN() and
 * UI_FONT_initialize_renderable_string_customN() of ui_font.h. A function defined under an alias in a
 * file that includes this header defines the ui_font.h function. A file that defines it under an
 * alias without including this header defines a function that nothing calls, and the custom format
 * gets the default implementation of ui_font.h.
 * @deprecated Implement UI_FONT_string_width_customN() and
 * UI_FONT_initialize_renderable_string_customN() instead.
 */
#define UI_FONT_DRAWING_stringWidth_custom0 UI_FONT_string_width_custom0
#define UI_FONT_DRAWING_stringWidth_custom1 UI_FONT_string_width_custom1
#define UI_FONT_DRAWING_stringWidth_custom2 UI_FONT_string_width_custom2
#define UI_FONT_DRAWING_stringWidth_custom3 UI_FONT_string_width_custom3
#define UI_FONT_DRAWING_stringWidth_custom4 UI_FONT_string_width_custom4
#define UI_FONT_DRAWING_stringWidth_custom5 UI_FONT_string_width_custom5
#define UI_FONT_DRAWING_stringWidth_custom6 UI_FONT_string_width_custom6
#define UI_FONT_DRAWING_stringWidth_custom7 UI_FONT_string_width_custom7
#define UI_FONT_DRAWING_initializeRenderableStringSNIContext_custom0 UI_FONT_initialize_renderable_string_custom0
#define UI_FONT_DRAWING_initializeRenderableStringSNIContext_custom1 UI_FONT_initialize_renderable_string_custom1
#define UI_FONT_DRAWING_initializeRenderableStringSNIContext_custom2 UI_FONT_initialize_renderable_string_custom2
#define UI_FONT_DRAWING_initializeRenderableStringSNIContext_custom3 UI_FONT_initialize_renderable_string_custom3
#define UI_FONT_DRAWING_initializeRenderableStringSNIContext_custom4 UI_FONT_initialize_renderable_string_custom4
#define UI_FONT_DRAWING_initializeRenderableStringSNIContext_custom5 UI_FONT_initialize_renderable_string_custom5
#define UI_FONT_DRAWING_initializeRenderableStringSNIContext_custom6 UI_FONT_initialize_renderable_string_custom6
#define UI_FONT_DRAWING_initializeRenderableStringSNIContext_custom7 UI_FONT_initialize_renderable_string_custom7

/*
 * @brief Draws a string.
 * @see UI_DRAWING_drawString
 */
DRAWING_Status UI_FONT_DRAWING_drawString(MICROUI_GraphicsContext *gc, jchar *chars, jint length, MICROUI_Font *font,
                                          jint x, jint y);

/**
 * @brief Draws a renderable string.
 * @see UI_DRAWING_drawRenderableString
 *
 * @param[in] gc the targeted MicroUI GraphicsContext
 * @param[in] chars the renderable string of characters
 * @param[in] length the number of characters
 * @param[in] font the MicroUI Font to use
 * @param[in] width the renderable string width in pixels
 * @param[in] renderableString the renderable string
 * @param[in] x the left coordinate
 * @param[in] y the top coordinate
 *
 * @return the drawing status.
 */
DRAWING_Status UI_FONT_DRAWING_drawRenderableString(MICROUI_GraphicsContext *gc, jchar *chars, jint length,
                                                    MICROUI_Font *font, jint width,
                                                    MICROUI_RenderableString *renderableString, jint x, jint y);

/*
 * @brief Draws a string applying a scaling.
 * @see UI_DRAWING_drawScaledStringBilinear
 */
DRAWING_Status UI_FONT_DRAWING_drawScaledStringBilinear(MICROUI_GraphicsContext *gc, jchar *chars, jint length,
                                                        MICROUI_Font *font, jint x, jint y, jfloat xRatio,
                                                        jfloat yRatio);

/*
 * @brief Draws a renderable string applying a scaling.
 * @see UI_DRAWING_drawScaledRenderableStringBilinear
 */
DRAWING_Status UI_FONT_DRAWING_drawScaledRenderableStringBilinear(MICROUI_GraphicsContext *gc, jchar *chars,
                                                                  jint length, MICROUI_Font *font, jint width,
                                                                  MICROUI_RenderableString *renderableString, jint x,
                                                                  jint y, jfloat xRatio, jfloat yRatio);

/*
 * @brief Draws a character applying a rotation and an alpha value.
 * @see UI_DRAWING_drawCharWithRotationBilinear
 */
DRAWING_Status UI_FONT_DRAWING_drawCharWithRotationBilinear(MICROUI_GraphicsContext *gc, jchar c, MICROUI_Font *font,
                                                            jint x, jint y, jint xRotation, jint yRotation,
                                                            jfloat angle, jint alpha);

/*
 * @brief Draws a character applying a rotation and an alpha value.
 * @see UI_DRAWING_drawCharWithRotationNearestNeighbor
 */
DRAWING_Status UI_FONT_DRAWING_drawCharWithRotationNearestNeighbor(MICROUI_GraphicsContext *gc, jchar c,
                                                                   MICROUI_Font *font, jint x, jint y, jint xRotation,
                                                                   jint yRotation, jfloat angle, jint alpha);

// --------------------------------------------------------------------------------
// EOF
// --------------------------------------------------------------------------------

#ifdef __cplusplus
}
#endif

#endif // UI_FONT_DRAWING_H
