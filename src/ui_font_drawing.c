/*
 * C
 *
 * Copyright 2024-2026 MicroEJ Corp. All rights reserved.
 * MicroEJ Corp. PROPRIETARY/CONFIDENTIAL. Use is subject to license terms.
 *
 * Build: 7E4D1F7C
 */

/*
 * @file
 * @brief Implementation of all drawing functions of ui_font_drawing.h.
 * @author MicroEJ Developer Team
 * @version 14.6.0
 * @see ui_font_drawing.h
 */

// MISRA C:2012 rule 8.6 deviation: each weak function is a default implementation that the BSP can override
// with a strong definition. The linker keeps the strong definition, and it refuses two strong definitions.
// cppcheck-suppress-file [misra-c2012-8.6] weak default implementation

// MISRA C:2012 rule 8.9 deviation: the dispatch tables stay at file scope, grouped by drawing function, so the
// drawer that each format selects reads at a glance.
// cppcheck-suppress-file [misra-c2012-8.9] dispatch tables grouped by format

// --------------------------------------------------------------------------------
// Includes
// --------------------------------------------------------------------------------

#include <LLUI_DISPLAY.h>

#include "ui_font_drawing.h"
#include "ui_drawing_soft.h"
#include "dw_drawing_soft.h"
#include "ui_drawing_stub.h"
#include "ui_configuration.h"
#include "ui_util.h"
#include "bsp_util.h"

#if defined UI_FEATURE_FONT_CUSTOM_FORMATS && (UI_FEATURE_FONT_CUSTOM_FORMATS == 1)

/*
 * VEE Port supports several fonts formats: internal (Font Generator RAW format) and one or
 * several custom formats. The next functions and tables redirect the font drawing
 * to the right font manager (stub, soft or custom).
 *
 * VEE Port may support several destination formats: display format, one or several
 * standard formats and one or several custom formats. See _get_font_drawing_table_index().
 *
 * Note: The functions are called by ui_drawing.c. The use of GPU should be checked
 * in ui_drawing.c and not here.
 */

// --------------------------------------------------------------------------------
// Extern functions
// --------------------------------------------------------------------------------

/*
 * @brief Set of drawing functions according to the source font format.
 *
 * These functions must be declared in other H files.
 */

extern DRAWING_Status UI_FONT_DRAWING_drawString_custom0(MICROUI_GraphicsContext *gc, jchar *chars, jint length,
                                                         MICROUI_Font *font, jint x, jint y);
extern DRAWING_Status UI_FONT_DRAWING_drawString_custom1(MICROUI_GraphicsContext *gc, jchar *chars, jint length,
                                                         MICROUI_Font *font, jint x, jint y);
extern DRAWING_Status UI_FONT_DRAWING_drawString_custom2(MICROUI_GraphicsContext *gc, jchar *chars, jint length,
                                                         MICROUI_Font *font, jint x, jint y);
extern DRAWING_Status UI_FONT_DRAWING_drawString_custom3(MICROUI_GraphicsContext *gc, jchar *chars, jint length,
                                                         MICROUI_Font *font, jint x, jint y);
extern DRAWING_Status UI_FONT_DRAWING_drawString_custom4(MICROUI_GraphicsContext *gc, jchar *chars, jint length,
                                                         MICROUI_Font *font, jint x, jint y);
extern DRAWING_Status UI_FONT_DRAWING_drawString_custom5(MICROUI_GraphicsContext *gc, jchar *chars, jint length,
                                                         MICROUI_Font *font, jint x, jint y);
extern DRAWING_Status UI_FONT_DRAWING_drawString_custom6(MICROUI_GraphicsContext *gc, jchar *chars, jint length,
                                                         MICROUI_Font *font, jint x, jint y);
extern DRAWING_Status UI_FONT_DRAWING_drawString_custom7(MICROUI_GraphicsContext *gc, jchar *chars, jint length,
                                                         MICROUI_Font *font, jint x, jint y);

extern DRAWING_Status UI_FONT_DRAWING_drawRenderableString_custom0(MICROUI_GraphicsContext *gc, jchar *chars,
                                                                   jint length, MICROUI_Font *font, jint width,
                                                                   MICROUI_RenderableString *renderableString, jint x,
                                                                   jint y);
extern DRAWING_Status UI_FONT_DRAWING_drawRenderableString_custom1(MICROUI_GraphicsContext *gc, jchar *chars,
                                                                   jint length, MICROUI_Font *font, jint width,
                                                                   MICROUI_RenderableString *renderableString, jint x,
                                                                   jint y);
extern DRAWING_Status UI_FONT_DRAWING_drawRenderableString_custom2(MICROUI_GraphicsContext *gc, jchar *chars,
                                                                   jint length, MICROUI_Font *font, jint width,
                                                                   MICROUI_RenderableString *renderableString, jint x,
                                                                   jint y);
extern DRAWING_Status UI_FONT_DRAWING_drawRenderableString_custom3(MICROUI_GraphicsContext *gc, jchar *chars,
                                                                   jint length, MICROUI_Font *font, jint width,
                                                                   MICROUI_RenderableString *renderableString, jint x,
                                                                   jint y);
extern DRAWING_Status UI_FONT_DRAWING_drawRenderableString_custom4(MICROUI_GraphicsContext *gc, jchar *chars,
                                                                   jint length, MICROUI_Font *font, jint width,
                                                                   MICROUI_RenderableString *renderableString, jint x,
                                                                   jint y);
extern DRAWING_Status UI_FONT_DRAWING_drawRenderableString_custom5(MICROUI_GraphicsContext *gc, jchar *chars,
                                                                   jint length, MICROUI_Font *font, jint width,
                                                                   MICROUI_RenderableString *renderableString, jint x,
                                                                   jint y);
extern DRAWING_Status UI_FONT_DRAWING_drawRenderableString_custom6(MICROUI_GraphicsContext *gc, jchar *chars,
                                                                   jint length, MICROUI_Font *font, jint width,
                                                                   MICROUI_RenderableString *renderableString, jint x,
                                                                   jint y);
extern DRAWING_Status UI_FONT_DRAWING_drawRenderableString_custom7(MICROUI_GraphicsContext *gc, jchar *chars,
                                                                   jint length, MICROUI_Font *font, jint width,
                                                                   MICROUI_RenderableString *renderableString, jint x,
                                                                   jint y);

extern DRAWING_Status UI_FONT_DRAWING_drawScaledStringBilinear_custom0(MICROUI_GraphicsContext *gc, jchar *chars,
                                                                       jint length, MICROUI_Font *font, jint x, jint y,
                                                                       jfloat xRatio, jfloat yRatio);
extern DRAWING_Status UI_FONT_DRAWING_drawScaledStringBilinear_custom1(MICROUI_GraphicsContext *gc, jchar *chars,
                                                                       jint length, MICROUI_Font *font, jint x, jint y,
                                                                       jfloat xRatio, jfloat yRatio);
extern DRAWING_Status UI_FONT_DRAWING_drawScaledStringBilinear_custom2(MICROUI_GraphicsContext *gc, jchar *chars,
                                                                       jint length, MICROUI_Font *font, jint x, jint y,
                                                                       jfloat xRatio, jfloat yRatio);
extern DRAWING_Status UI_FONT_DRAWING_drawScaledStringBilinear_custom3(MICROUI_GraphicsContext *gc, jchar *chars,
                                                                       jint length, MICROUI_Font *font, jint x, jint y,
                                                                       jfloat xRatio, jfloat yRatio);
extern DRAWING_Status UI_FONT_DRAWING_drawScaledStringBilinear_custom4(MICROUI_GraphicsContext *gc, jchar *chars,
                                                                       jint length, MICROUI_Font *font, jint x, jint y,
                                                                       jfloat xRatio, jfloat yRatio);
extern DRAWING_Status UI_FONT_DRAWING_drawScaledStringBilinear_custom5(MICROUI_GraphicsContext *gc, jchar *chars,
                                                                       jint length, MICROUI_Font *font, jint x, jint y,
                                                                       jfloat xRatio, jfloat yRatio);
extern DRAWING_Status UI_FONT_DRAWING_drawScaledStringBilinear_custom6(MICROUI_GraphicsContext *gc, jchar *chars,
                                                                       jint length, MICROUI_Font *font, jint x, jint y,
                                                                       jfloat xRatio, jfloat yRatio);
extern DRAWING_Status UI_FONT_DRAWING_drawScaledStringBilinear_custom7(MICROUI_GraphicsContext *gc, jchar *chars,
                                                                       jint length, MICROUI_Font *font, jint x, jint y,
                                                                       jfloat xRatio, jfloat yRatio);

extern DRAWING_Status UI_FONT_DRAWING_drawScaledRenderableStringBilinear_custom0(MICROUI_GraphicsContext *gc,
                                                                                 jchar *chars, jint length,
                                                                                 MICROUI_Font *font, jint width,
                                                                                 MICROUI_RenderableString *
                                                                                 renderableString, jint x, jint y,
                                                                                 jfloat xRatio, jfloat yRatio);
extern DRAWING_Status UI_FONT_DRAWING_drawScaledRenderableStringBilinear_custom1(MICROUI_GraphicsContext *gc,
                                                                                 jchar *chars, jint length,
                                                                                 MICROUI_Font *font, jint width,
                                                                                 MICROUI_RenderableString *
                                                                                 renderableString, jint x, jint y,
                                                                                 jfloat xRatio, jfloat yRatio);
extern DRAWING_Status UI_FONT_DRAWING_drawScaledRenderableStringBilinear_custom2(MICROUI_GraphicsContext *gc,
                                                                                 jchar *chars, jint length,
                                                                                 MICROUI_Font *font, jint width,
                                                                                 MICROUI_RenderableString *
                                                                                 renderableString, jint x, jint y,
                                                                                 jfloat xRatio, jfloat yRatio);
extern DRAWING_Status UI_FONT_DRAWING_drawScaledRenderableStringBilinear_custom3(MICROUI_GraphicsContext *gc,
                                                                                 jchar *chars, jint length,
                                                                                 MICROUI_Font *font, jint width,
                                                                                 MICROUI_RenderableString *
                                                                                 renderableString, jint x, jint y,
                                                                                 jfloat xRatio, jfloat yRatio);
extern DRAWING_Status UI_FONT_DRAWING_drawScaledRenderableStringBilinear_custom4(MICROUI_GraphicsContext *gc,
                                                                                 jchar *chars, jint length,
                                                                                 MICROUI_Font *font, jint width,
                                                                                 MICROUI_RenderableString *
                                                                                 renderableString, jint x, jint y,
                                                                                 jfloat xRatio, jfloat yRatio);
extern DRAWING_Status UI_FONT_DRAWING_drawScaledRenderableStringBilinear_custom5(MICROUI_GraphicsContext *gc,
                                                                                 jchar *chars, jint length,
                                                                                 MICROUI_Font *font, jint width,
                                                                                 MICROUI_RenderableString *
                                                                                 renderableString, jint x, jint y,
                                                                                 jfloat xRatio, jfloat yRatio);
extern DRAWING_Status UI_FONT_DRAWING_drawScaledRenderableStringBilinear_custom6(MICROUI_GraphicsContext *gc,
                                                                                 jchar *chars, jint length,
                                                                                 MICROUI_Font *font, jint width,
                                                                                 MICROUI_RenderableString *
                                                                                 renderableString, jint x, jint y,
                                                                                 jfloat xRatio, jfloat yRatio);
extern DRAWING_Status UI_FONT_DRAWING_drawScaledRenderableStringBilinear_custom7(MICROUI_GraphicsContext *gc,
                                                                                 jchar *chars, jint length,
                                                                                 MICROUI_Font *font, jint width,
                                                                                 MICROUI_RenderableString *
                                                                                 renderableString, jint x, jint y,
                                                                                 jfloat xRatio, jfloat yRatio);

extern DRAWING_Status UI_FONT_DRAWING_drawCharWithRotationBilinear_custom0(MICROUI_GraphicsContext *gc, jchar c,
                                                                           MICROUI_Font *font, jint x, jint y,
                                                                           jint xRotation, jint yRotation, jfloat angle,
                                                                           jint alpha);
extern DRAWING_Status UI_FONT_DRAWING_drawCharWithRotationBilinear_custom1(MICROUI_GraphicsContext *gc, jchar c,
                                                                           MICROUI_Font *font, jint x, jint y,
                                                                           jint xRotation, jint yRotation, jfloat angle,
                                                                           jint alpha);
extern DRAWING_Status UI_FONT_DRAWING_drawCharWithRotationBilinear_custom2(MICROUI_GraphicsContext *gc, jchar c,
                                                                           MICROUI_Font *font, jint x, jint y,
                                                                           jint xRotation, jint yRotation, jfloat angle,
                                                                           jint alpha);
extern DRAWING_Status UI_FONT_DRAWING_drawCharWithRotationBilinear_custom3(MICROUI_GraphicsContext *gc, jchar c,
                                                                           MICROUI_Font *font, jint x, jint y,
                                                                           jint xRotation, jint yRotation, jfloat angle,
                                                                           jint alpha);
extern DRAWING_Status UI_FONT_DRAWING_drawCharWithRotationBilinear_custom4(MICROUI_GraphicsContext *gc, jchar c,
                                                                           MICROUI_Font *font, jint x, jint y,
                                                                           jint xRotation, jint yRotation, jfloat angle,
                                                                           jint alpha);
extern DRAWING_Status UI_FONT_DRAWING_drawCharWithRotationBilinear_custom5(MICROUI_GraphicsContext *gc, jchar c,
                                                                           MICROUI_Font *font, jint x, jint y,
                                                                           jint xRotation, jint yRotation, jfloat angle,
                                                                           jint alpha);
extern DRAWING_Status UI_FONT_DRAWING_drawCharWithRotationBilinear_custom6(MICROUI_GraphicsContext *gc, jchar c,
                                                                           MICROUI_Font *font, jint x, jint y,
                                                                           jint xRotation, jint yRotation, jfloat angle,
                                                                           jint alpha);
extern DRAWING_Status UI_FONT_DRAWING_drawCharWithRotationBilinear_custom7(MICROUI_GraphicsContext *gc, jchar c,
                                                                           MICROUI_Font *font, jint x, jint y,
                                                                           jint xRotation, jint yRotation, jfloat angle,
                                                                           jint alpha);

extern DRAWING_Status UI_FONT_DRAWING_drawCharWithRotationNearestNeighbor_custom0(MICROUI_GraphicsContext *gc, jchar c,
                                                                                  MICROUI_Font *font, jint x, jint y,
                                                                                  jint xRotation, jint yRotation,
                                                                                  jfloat angle, jint alpha);
extern DRAWING_Status UI_FONT_DRAWING_drawCharWithRotationNearestNeighbor_custom1(MICROUI_GraphicsContext *gc, jchar c,
                                                                                  MICROUI_Font *font, jint x, jint y,
                                                                                  jint xRotation, jint yRotation,
                                                                                  jfloat angle, jint alpha);
extern DRAWING_Status UI_FONT_DRAWING_drawCharWithRotationNearestNeighbor_custom2(MICROUI_GraphicsContext *gc, jchar c,
                                                                                  MICROUI_Font *font, jint x, jint y,
                                                                                  jint xRotation, jint yRotation,
                                                                                  jfloat angle, jint alpha);
extern DRAWING_Status UI_FONT_DRAWING_drawCharWithRotationNearestNeighbor_custom3(MICROUI_GraphicsContext *gc, jchar c,
                                                                                  MICROUI_Font *font, jint x, jint y,
                                                                                  jint xRotation, jint yRotation,
                                                                                  jfloat angle, jint alpha);
extern DRAWING_Status UI_FONT_DRAWING_drawCharWithRotationNearestNeighbor_custom4(MICROUI_GraphicsContext *gc, jchar c,
                                                                                  MICROUI_Font *font, jint x, jint y,
                                                                                  jint xRotation, jint yRotation,
                                                                                  jfloat angle, jint alpha);
extern DRAWING_Status UI_FONT_DRAWING_drawCharWithRotationNearestNeighbor_custom5(MICROUI_GraphicsContext *gc, jchar c,
                                                                                  MICROUI_Font *font, jint x, jint y,
                                                                                  jint xRotation, jint yRotation,
                                                                                  jfloat angle, jint alpha);
extern DRAWING_Status UI_FONT_DRAWING_drawCharWithRotationNearestNeighbor_custom6(MICROUI_GraphicsContext *gc, jchar c,
                                                                                  MICROUI_Font *font, jint x, jint y,
                                                                                  jint xRotation, jint yRotation,
                                                                                  jfloat angle, jint alpha);
extern DRAWING_Status UI_FONT_DRAWING_drawCharWithRotationNearestNeighbor_custom7(MICROUI_GraphicsContext *gc, jchar c,
                                                                                  MICROUI_Font *font, jint x, jint y,
                                                                                  jint xRotation, jint yRotation,
                                                                                  jfloat angle, jint alpha);

// --------------------------------------------------------------------------------
// Typedef of drawing functions
// --------------------------------------------------------------------------------

typedef DRAWING_Status (*UI_FONT_DRAWING_drawString_t)(MICROUI_GraphicsContext *gc, jchar *chars, jint length,
                                                       MICROUI_Font *font, jint x, jint y);
typedef DRAWING_Status (*UI_FONT_DRAWING_drawRenderableString_t)(MICROUI_GraphicsContext *gc, jchar *chars, jint length,
                                                                 MICROUI_Font *font, jint width,
                                                                 MICROUI_RenderableString *renderableString, jint x,
                                                                 jint y);
typedef DRAWING_Status (*UI_FONT_DRAWING_drawScaledStringBilinear_t)(MICROUI_GraphicsContext *gc, jchar *chars,
                                                                     jint length, MICROUI_Font *font, jint x, jint y,
                                                                     jfloat xRatio, jfloat yRatio);
typedef DRAWING_Status (*UI_FONT_DRAWING_drawScaledRenderableStringBilinear_t)(MICROUI_GraphicsContext *gc,
                                                                               jchar *chars, jint length,
                                                                               MICROUI_Font *font, jint width,
                                                                               MICROUI_RenderableString *
                                                                               renderableString, jint x, jint y,
                                                                               jfloat xRatio, jfloat yRatio);
typedef DRAWING_Status (*UI_FONT_DRAWING_drawCharWithRotationBilinear_t)(MICROUI_GraphicsContext *gc, jchar c,
                                                                         MICROUI_Font *font, jint x, jint y,
                                                                         jint xRotation, jint yRotation, jfloat angle,
                                                                         jint alpha);
typedef DRAWING_Status (*UI_FONT_DRAWING_drawCharWithRotationNearestNeighbor_t)(MICROUI_GraphicsContext *gc, jchar c,
                                                                                MICROUI_Font *font, jint x, jint y,
                                                                                jint xRotation, jint yRotation,
                                                                                jfloat angle, jint alph);

// --------------------------------------------------------------------------------
// Tables according to the source font format.
// --------------------------------------------------------------------------------

static const UI_FONT_DRAWING_drawString_t UI_FONT_DRAWING_drawString_custom[] = {
	&UI_DRAWING_STUB_drawString,
	&UI_DRAWING_SOFT_drawString,
	&UI_FONT_DRAWING_drawString_custom0,
	&UI_FONT_DRAWING_drawString_custom1,
	&UI_FONT_DRAWING_drawString_custom2,
	&UI_FONT_DRAWING_drawString_custom3,
	&UI_FONT_DRAWING_drawString_custom4,
	&UI_FONT_DRAWING_drawString_custom5,
	&UI_FONT_DRAWING_drawString_custom6,
	&UI_FONT_DRAWING_drawString_custom7,
};

static const UI_FONT_DRAWING_drawRenderableString_t UI_FONT_DRAWING_drawRenderableString_custom[] = {
	&UI_DRAWING_STUB_drawRenderableString,
	&UI_DRAWING_SOFT_drawRenderableString,
	&UI_FONT_DRAWING_drawRenderableString_custom0,
	&UI_FONT_DRAWING_drawRenderableString_custom1,
	&UI_FONT_DRAWING_drawRenderableString_custom2,
	&UI_FONT_DRAWING_drawRenderableString_custom3,
	&UI_FONT_DRAWING_drawRenderableString_custom4,
	&UI_FONT_DRAWING_drawRenderableString_custom5,
	&UI_FONT_DRAWING_drawRenderableString_custom6,
	&UI_FONT_DRAWING_drawRenderableString_custom7,
};

static const UI_FONT_DRAWING_drawScaledStringBilinear_t UI_FONT_DRAWING_drawScaledStringBilinear_custom[] = {
	&UI_DRAWING_STUB_drawScaledStringBilinear,
	&DW_DRAWING_SOFT_drawScaledStringBilinear,
	&UI_FONT_DRAWING_drawScaledStringBilinear_custom0,
	&UI_FONT_DRAWING_drawScaledStringBilinear_custom1,
	&UI_FONT_DRAWING_drawScaledStringBilinear_custom2,
	&UI_FONT_DRAWING_drawScaledStringBilinear_custom3,
	&UI_FONT_DRAWING_drawScaledStringBilinear_custom4,
	&UI_FONT_DRAWING_drawScaledStringBilinear_custom5,
	&UI_FONT_DRAWING_drawScaledStringBilinear_custom6,
	&UI_FONT_DRAWING_drawScaledStringBilinear_custom7,
};

static const UI_FONT_DRAWING_drawScaledRenderableStringBilinear_t
    UI_FONT_DRAWING_drawScaledRenderableStringBilinear_custom[] = {
	&UI_DRAWING_STUB_drawScaledRenderableStringBilinear,
	&DW_DRAWING_SOFT_drawScaledRenderableStringBilinear,
	&UI_FONT_DRAWING_drawScaledRenderableStringBilinear_custom0,
	&UI_FONT_DRAWING_drawScaledRenderableStringBilinear_custom1,
	&UI_FONT_DRAWING_drawScaledRenderableStringBilinear_custom2,
	&UI_FONT_DRAWING_drawScaledRenderableStringBilinear_custom3,
	&UI_FONT_DRAWING_drawScaledRenderableStringBilinear_custom4,
	&UI_FONT_DRAWING_drawScaledRenderableStringBilinear_custom5,
	&UI_FONT_DRAWING_drawScaledRenderableStringBilinear_custom6,
	&UI_FONT_DRAWING_drawScaledRenderableStringBilinear_custom7,
};

static const UI_FONT_DRAWING_drawCharWithRotationBilinear_t UI_FONT_DRAWING_drawCharWithRotationBilinear_custom[] = {
	&UI_DRAWING_STUB_drawCharWithRotationBilinear,
	&DW_DRAWING_SOFT_drawCharWithRotationBilinear,
	&UI_FONT_DRAWING_drawCharWithRotationBilinear_custom0,
	&UI_FONT_DRAWING_drawCharWithRotationBilinear_custom1,
	&UI_FONT_DRAWING_drawCharWithRotationBilinear_custom2,
	&UI_FONT_DRAWING_drawCharWithRotationBilinear_custom3,
	&UI_FONT_DRAWING_drawCharWithRotationBilinear_custom4,
	&UI_FONT_DRAWING_drawCharWithRotationBilinear_custom5,
	&UI_FONT_DRAWING_drawCharWithRotationBilinear_custom6,
	&UI_FONT_DRAWING_drawCharWithRotationBilinear_custom7,
};

static const UI_FONT_DRAWING_drawCharWithRotationNearestNeighbor_t
    UI_FONT_DRAWING_drawCharWithRotationNearestNeighbor_custom[] = {
	&UI_DRAWING_STUB_drawCharWithRotationNearestNeighbor,
	&DW_DRAWING_SOFT_drawCharWithRotationNearestNeighbor,
	&UI_FONT_DRAWING_drawCharWithRotationNearestNeighbor_custom0,
	&UI_FONT_DRAWING_drawCharWithRotationNearestNeighbor_custom1,
	&UI_FONT_DRAWING_drawCharWithRotationNearestNeighbor_custom2,
	&UI_FONT_DRAWING_drawCharWithRotationNearestNeighbor_custom3,
	&UI_FONT_DRAWING_drawCharWithRotationNearestNeighbor_custom4,
	&UI_FONT_DRAWING_drawCharWithRotationNearestNeighbor_custom5,
	&UI_FONT_DRAWING_drawCharWithRotationNearestNeighbor_custom6,
	&UI_FONT_DRAWING_drawCharWithRotationNearestNeighbor_custom7,
};

// --------------------------------------------------------------------------------
// Private functions
// --------------------------------------------------------------------------------

static inline uint32_t _get_custom_font_drawing_table_index(const MICROUI_Font *font) {
	// cppcheck-suppress [misra-c2012-10.6] convert font format to an index
	return ((uint8_t)TABLE_INDEX_CUSTOM_OFFSET) + ((uint8_t)MICROUI_FONT_FORMAT_CUSTOM_0) - ((uint8_t)(font->format));
}

static inline uint32_t _get_font_drawing_table_index(const MICROUI_GraphicsContext *gc, const MICROUI_Font *font) {
	uint32_t index;
	if (!LLUI_DISPLAY_isCustomFormat(font->format)) {
#if !defined(UI_GC_SUPPORTED_FORMATS) || (UI_GC_SUPPORTED_FORMATS <= 1)
		(void)gc;
		// standard font in display GC -> can use soft algo
		index = TABLE_INDEX_SOFT;
#else
		index = LLUI_DISPLAY_isDisplayFormat(gc->image.format) ? TABLE_INDEX_SOFT : TABLE_INDEX_STUB;
#endif
	} else {
		// use the specific font manager to draw the custom font
		// (this manager must check the destination format)
		index = _get_custom_font_drawing_table_index(font);
	}
	return index;
}

// --------------------------------------------------------------------------------
// ui_font_drawing.h functions
// --------------------------------------------------------------------------------

// See the header file for the function documentation
DRAWING_Status UI_FONT_DRAWING_drawString(MICROUI_GraphicsContext *gc, jchar *chars, jint length, MICROUI_Font *font,
                                          jint x, jint y) {
	return (*UI_FONT_DRAWING_drawString_custom[_get_font_drawing_table_index(gc, font)])(gc, chars, length, font, x, y);
}

// See the header file for the function documentation
DRAWING_Status UI_FONT_DRAWING_drawRenderableString(MICROUI_GraphicsContext *gc, jchar *chars, jint length,
                                                    MICROUI_Font *font, jint width,
                                                    MICROUI_RenderableString *renderableString, jint x, jint y) {
	return (*UI_FONT_DRAWING_drawRenderableString_custom[_get_font_drawing_table_index(gc, font)])(gc, chars, length,
	                                                                                               font, width,
	                                                                                               renderableString, x,
	                                                                                               y);
}

// See the header file for the function documentation
DRAWING_Status UI_FONT_DRAWING_drawScaledStringBilinear(MICROUI_GraphicsContext *gc, jchar *chars, jint length,
                                                        MICROUI_Font *font, jint x, jint y, jfloat xRatio,
                                                        jfloat yRatio) {
	return (*UI_FONT_DRAWING_drawScaledStringBilinear_custom[_get_font_drawing_table_index(gc, font)])(gc, chars,
	                                                                                                   length, font, x,
	                                                                                                   y,
	                                                                                                   xRatio, yRatio);
}

// See the header file for the function documentation
DRAWING_Status UI_FONT_DRAWING_drawScaledRenderableStringBilinear(MICROUI_GraphicsContext *gc, jchar *chars,
                                                                  jint length, MICROUI_Font *font, jint width,
                                                                  MICROUI_RenderableString *renderableString, jint x,
                                                                  jint y, jfloat xRatio, jfloat yRatio) {
	return (*UI_FONT_DRAWING_drawScaledRenderableStringBilinear_custom[_get_font_drawing_table_index(gc, font)])(gc,
	                                                                                                             chars,
	                                                                                                             length,
	                                                                                                             font,
	                                                                                                             width,
	                                                                                                             renderableString,
	                                                                                                             x,
	                                                                                                             y,
	                                                                                                             xRatio,
	                                                                                                             yRatio);
}

// See the header file for the function documentation
DRAWING_Status UI_FONT_DRAWING_drawCharWithRotationBilinear(MICROUI_GraphicsContext *gc, jchar c, MICROUI_Font *font,
                                                            jint x, jint y, jint xRotation, jint yRotation,
                                                            jfloat angle, jint alpha) {
	return (*UI_FONT_DRAWING_drawCharWithRotationBilinear_custom[_get_font_drawing_table_index(gc, font)])(gc, c, font,
	                                                                                                       x, y,
	                                                                                                       xRotation,
	                                                                                                       yRotation,
	                                                                                                       angle,
	                                                                                                       alpha);
}

// See the header file for the function documentation
DRAWING_Status UI_FONT_DRAWING_drawCharWithRotationNearestNeighbor(MICROUI_GraphicsContext *gc, jchar c,
                                                                   MICROUI_Font *font, jint x, jint y, jint xRotation,
                                                                   jint yRotation, jfloat angle, jint alpha) {
	return (*UI_FONT_DRAWING_drawCharWithRotationNearestNeighbor_custom[_get_font_drawing_table_index(gc, font)])(gc, c,
	                                                                                                              font,
	                                                                                                              x, y,
	                                                                                                              xRotation,
	                                                                                                              yRotation,
	                                                                                                              angle,
	                                                                                                              alpha);
}

// --------------------------------------------------------------------------------
// Table weak functions
// --------------------------------------------------------------------------------

// See the header file for the function documentation
BSP_DECLARE_WEAK_FCNT DRAWING_Status UI_FONT_DRAWING_drawString_custom0(MICROUI_GraphicsContext *gc, jchar *chars,
                                                                        jint length, MICROUI_Font *font, jint x,
                                                                        jint y) {
	return UI_DRAWING_STUB_drawString(gc, chars, length, font, x, y);
}

// See the header file for the function documentation
BSP_DECLARE_WEAK_FCNT DRAWING_Status UI_FONT_DRAWING_drawString_custom1(MICROUI_GraphicsContext *gc, jchar *chars,
                                                                        jint length, MICROUI_Font *font, jint x,
                                                                        jint y) {
	return UI_DRAWING_STUB_drawString(gc, chars, length, font, x, y);
}

// See the header file for the function documentation
BSP_DECLARE_WEAK_FCNT DRAWING_Status UI_FONT_DRAWING_drawString_custom2(MICROUI_GraphicsContext *gc, jchar *chars,
                                                                        jint length, MICROUI_Font *font, jint x,
                                                                        jint y) {
	return UI_DRAWING_STUB_drawString(gc, chars, length, font, x, y);
}

// See the header file for the function documentation
BSP_DECLARE_WEAK_FCNT DRAWING_Status UI_FONT_DRAWING_drawString_custom3(MICROUI_GraphicsContext *gc, jchar *chars,
                                                                        jint length, MICROUI_Font *font, jint x,
                                                                        jint y) {
	return UI_DRAWING_STUB_drawString(gc, chars, length, font, x, y);
}

// See the header file for the function documentation
BSP_DECLARE_WEAK_FCNT DRAWING_Status UI_FONT_DRAWING_drawString_custom4(MICROUI_GraphicsContext *gc, jchar *chars,
                                                                        jint length, MICROUI_Font *font, jint x,
                                                                        jint y) {
	return UI_DRAWING_STUB_drawString(gc, chars, length, font, x, y);
}

// See the header file for the function documentation
BSP_DECLARE_WEAK_FCNT DRAWING_Status UI_FONT_DRAWING_drawString_custom5(MICROUI_GraphicsContext *gc, jchar *chars,
                                                                        jint length, MICROUI_Font *font, jint x,
                                                                        jint y) {
	return UI_DRAWING_STUB_drawString(gc, chars, length, font, x, y);
}

// See the header file for the function documentation
BSP_DECLARE_WEAK_FCNT DRAWING_Status UI_FONT_DRAWING_drawString_custom6(MICROUI_GraphicsContext *gc, jchar *chars,
                                                                        jint length, MICROUI_Font *font, jint x,
                                                                        jint y) {
	return UI_DRAWING_STUB_drawString(gc, chars, length, font, x, y);
}

// See the header file for the function documentation
BSP_DECLARE_WEAK_FCNT DRAWING_Status UI_FONT_DRAWING_drawString_custom7(MICROUI_GraphicsContext *gc, jchar *chars,
                                                                        jint length, MICROUI_Font *font, jint x,
                                                                        jint y) {
	return UI_DRAWING_STUB_drawString(gc, chars, length, font, x, y);
}

// See the header file for the function documentation
BSP_DECLARE_WEAK_FCNT DRAWING_Status UI_FONT_DRAWING_drawRenderableString_custom0(MICROUI_GraphicsContext *gc,
                                                                                  jchar *chars, jint length,
                                                                                  MICROUI_Font *font, jint width,
                                                                                  MICROUI_RenderableString *
                                                                                  renderableString, jint x, jint y) {
	return UI_DRAWING_STUB_drawRenderableString(gc, chars, length, font, width, renderableString, x, y);
}

// See the header file for the function documentation
BSP_DECLARE_WEAK_FCNT DRAWING_Status UI_FONT_DRAWING_drawRenderableString_custom1(MICROUI_GraphicsContext *gc,
                                                                                  jchar *chars, jint length,
                                                                                  MICROUI_Font *font, jint width,
                                                                                  MICROUI_RenderableString *
                                                                                  renderableString, jint x, jint y) {
	return UI_DRAWING_STUB_drawRenderableString(gc, chars, length, font, width, renderableString, x, y);
}

// See the header file for the function documentation
BSP_DECLARE_WEAK_FCNT DRAWING_Status UI_FONT_DRAWING_drawRenderableString_custom2(MICROUI_GraphicsContext *gc,
                                                                                  jchar *chars, jint length,
                                                                                  MICROUI_Font *font, jint width,
                                                                                  MICROUI_RenderableString *
                                                                                  renderableString, jint x, jint y) {
	return UI_DRAWING_STUB_drawRenderableString(gc, chars, length, font, width, renderableString, x, y);
}

// See the header file for the function documentation
BSP_DECLARE_WEAK_FCNT DRAWING_Status UI_FONT_DRAWING_drawRenderableString_custom3(MICROUI_GraphicsContext *gc,
                                                                                  jchar *chars, jint length,
                                                                                  MICROUI_Font *font, jint width,
                                                                                  MICROUI_RenderableString *
                                                                                  renderableString, jint x, jint y) {
	return UI_DRAWING_STUB_drawRenderableString(gc, chars, length, font, width, renderableString, x, y);
}

// See the header file for the function documentation
BSP_DECLARE_WEAK_FCNT DRAWING_Status UI_FONT_DRAWING_drawRenderableString_custom4(MICROUI_GraphicsContext *gc,
                                                                                  jchar *chars, jint length,
                                                                                  MICROUI_Font *font, jint width,
                                                                                  MICROUI_RenderableString *
                                                                                  renderableString, jint x, jint y) {
	return UI_DRAWING_STUB_drawRenderableString(gc, chars, length, font, width, renderableString, x, y);
}

// See the header file for the function documentation
BSP_DECLARE_WEAK_FCNT DRAWING_Status UI_FONT_DRAWING_drawRenderableString_custom5(MICROUI_GraphicsContext *gc,
                                                                                  jchar *chars, jint length,
                                                                                  MICROUI_Font *font, jint width,
                                                                                  MICROUI_RenderableString *
                                                                                  renderableString, jint x, jint y) {
	return UI_DRAWING_STUB_drawRenderableString(gc, chars, length, font, width, renderableString, x, y);
}

// See the header file for the function documentation
BSP_DECLARE_WEAK_FCNT DRAWING_Status UI_FONT_DRAWING_drawRenderableString_custom6(MICROUI_GraphicsContext *gc,
                                                                                  jchar *chars, jint length,
                                                                                  MICROUI_Font *font, jint width,
                                                                                  MICROUI_RenderableString *
                                                                                  renderableString, jint x, jint y) {
	return UI_DRAWING_STUB_drawRenderableString(gc, chars, length, font, width, renderableString, x, y);
}

// See the header file for the function documentation
BSP_DECLARE_WEAK_FCNT DRAWING_Status UI_FONT_DRAWING_drawRenderableString_custom7(MICROUI_GraphicsContext *gc,
                                                                                  jchar *chars, jint length,
                                                                                  MICROUI_Font *font, jint width,
                                                                                  MICROUI_RenderableString *
                                                                                  renderableString, jint x, jint y) {
	return UI_DRAWING_STUB_drawRenderableString(gc, chars, length, font, width, renderableString, x, y);
}

// See the header file for the function documentation
BSP_DECLARE_WEAK_FCNT DRAWING_Status UI_FONT_DRAWING_drawScaledStringBilinear_custom0(MICROUI_GraphicsContext *gc,
                                                                                      jchar *chars, jint length,
                                                                                      MICROUI_Font *font, jint x,
                                                                                      jint y, jfloat xRatio,
                                                                                      jfloat yRatio) {
	return UI_DRAWING_STUB_drawScaledStringBilinear(gc, chars, length, font, x, y, xRatio, yRatio);
}

// See the header file for the function documentation
BSP_DECLARE_WEAK_FCNT DRAWING_Status UI_FONT_DRAWING_drawScaledStringBilinear_custom1(MICROUI_GraphicsContext *gc,
                                                                                      jchar *chars, jint length,
                                                                                      MICROUI_Font *font, jint x,
                                                                                      jint y, jfloat xRatio,
                                                                                      jfloat yRatio) {
	return UI_DRAWING_STUB_drawScaledStringBilinear(gc, chars, length, font, x, y, xRatio, yRatio);
}

// See the header file for the function documentation
BSP_DECLARE_WEAK_FCNT DRAWING_Status UI_FONT_DRAWING_drawScaledStringBilinear_custom2(MICROUI_GraphicsContext *gc,
                                                                                      jchar *chars, jint length,
                                                                                      MICROUI_Font *font, jint x,
                                                                                      jint y, jfloat xRatio,
                                                                                      jfloat yRatio) {
	return UI_DRAWING_STUB_drawScaledStringBilinear(gc, chars, length, font, x, y, xRatio, yRatio);
}

// See the header file for the function documentation
BSP_DECLARE_WEAK_FCNT DRAWING_Status UI_FONT_DRAWING_drawScaledStringBilinear_custom3(MICROUI_GraphicsContext *gc,
                                                                                      jchar *chars, jint length,
                                                                                      MICROUI_Font *font, jint x,
                                                                                      jint y, jfloat xRatio,
                                                                                      jfloat yRatio) {
	return UI_DRAWING_STUB_drawScaledStringBilinear(gc, chars, length, font, x, y, xRatio, yRatio);
}

// See the header file for the function documentation
BSP_DECLARE_WEAK_FCNT DRAWING_Status UI_FONT_DRAWING_drawScaledStringBilinear_custom4(MICROUI_GraphicsContext *gc,
                                                                                      jchar *chars, jint length,
                                                                                      MICROUI_Font *font, jint x,
                                                                                      jint y, jfloat xRatio,
                                                                                      jfloat yRatio) {
	return UI_DRAWING_STUB_drawScaledStringBilinear(gc, chars, length, font, x, y, xRatio, yRatio);
}

// See the header file for the function documentation
BSP_DECLARE_WEAK_FCNT DRAWING_Status UI_FONT_DRAWING_drawScaledStringBilinear_custom5(MICROUI_GraphicsContext *gc,
                                                                                      jchar *chars, jint length,
                                                                                      MICROUI_Font *font, jint x,
                                                                                      jint y, jfloat xRatio,
                                                                                      jfloat yRatio) {
	return UI_DRAWING_STUB_drawScaledStringBilinear(gc, chars, length, font, x, y, xRatio, yRatio);
}

// See the header file for the function documentation
BSP_DECLARE_WEAK_FCNT DRAWING_Status UI_FONT_DRAWING_drawScaledStringBilinear_custom6(MICROUI_GraphicsContext *gc,
                                                                                      jchar *chars, jint length,
                                                                                      MICROUI_Font *font, jint x,
                                                                                      jint y, jfloat xRatio,
                                                                                      jfloat yRatio) {
	return UI_DRAWING_STUB_drawScaledStringBilinear(gc, chars, length, font, x, y, xRatio, yRatio);
}

// See the header file for the function documentation
BSP_DECLARE_WEAK_FCNT DRAWING_Status UI_FONT_DRAWING_drawScaledStringBilinear_custom7(MICROUI_GraphicsContext *gc,
                                                                                      jchar *chars, jint length,
                                                                                      MICROUI_Font *font, jint x,
                                                                                      jint y, jfloat xRatio,
                                                                                      jfloat yRatio) {
	return UI_DRAWING_STUB_drawScaledStringBilinear(gc, chars, length, font, x, y, xRatio, yRatio);
}

// See the header file for the function documentation
BSP_DECLARE_WEAK_FCNT DRAWING_Status UI_FONT_DRAWING_drawScaledRenderableStringBilinear_custom0(
	MICROUI_GraphicsContext *gc, jchar *chars,
	jint length, MICROUI_Font *font, jint width,
	MICROUI_RenderableString *renderableString, jint x, jint y,
	jfloat xRatio, jfloat yRatio) {
	return UI_DRAWING_STUB_drawScaledRenderableStringBilinear(gc, chars, length, font, width, renderableString, x, y,
	                                                          xRatio, yRatio);
}

// See the header file for the function documentation
BSP_DECLARE_WEAK_FCNT DRAWING_Status UI_FONT_DRAWING_drawScaledRenderableStringBilinear_custom1(
	MICROUI_GraphicsContext *gc, jchar *chars,
	jint length, MICROUI_Font *font, jint width,
	MICROUI_RenderableString *renderableString, jint x, jint y,
	jfloat xRatio, jfloat yRatio) {
	return UI_DRAWING_STUB_drawScaledRenderableStringBilinear(gc, chars, length, font, width, renderableString, x, y,
	                                                          xRatio, yRatio);
}

// See the header file for the function documentation
BSP_DECLARE_WEAK_FCNT DRAWING_Status UI_FONT_DRAWING_drawScaledRenderableStringBilinear_custom2(
	MICROUI_GraphicsContext *gc, jchar *chars,
	jint length, MICROUI_Font *font, jint width,
	MICROUI_RenderableString *renderableString, jint x, jint y,
	jfloat xRatio, jfloat yRatio) {
	return UI_DRAWING_STUB_drawScaledRenderableStringBilinear(gc, chars, length, font, width, renderableString, x, y,
	                                                          xRatio, yRatio);
}

// See the header file for the function documentation
BSP_DECLARE_WEAK_FCNT DRAWING_Status UI_FONT_DRAWING_drawScaledRenderableStringBilinear_custom3(
	MICROUI_GraphicsContext *gc, jchar *chars,
	jint length, MICROUI_Font *font, jint width,
	MICROUI_RenderableString *renderableString, jint x, jint y,
	jfloat xRatio, jfloat yRatio) {
	return UI_DRAWING_STUB_drawScaledRenderableStringBilinear(gc, chars, length, font, width, renderableString, x, y,
	                                                          xRatio, yRatio);
}

// See the header file for the function documentation
BSP_DECLARE_WEAK_FCNT DRAWING_Status UI_FONT_DRAWING_drawScaledRenderableStringBilinear_custom4(
	MICROUI_GraphicsContext *gc, jchar *chars,
	jint length, MICROUI_Font *font, jint width,
	MICROUI_RenderableString *renderableString, jint x, jint y,
	jfloat xRatio, jfloat yRatio) {
	return UI_DRAWING_STUB_drawScaledRenderableStringBilinear(gc, chars, length, font, width, renderableString, x, y,
	                                                          xRatio, yRatio);
}

// See the header file for the function documentation
BSP_DECLARE_WEAK_FCNT DRAWING_Status UI_FONT_DRAWING_drawScaledRenderableStringBilinear_custom5(
	MICROUI_GraphicsContext *gc, jchar *chars,
	jint length, MICROUI_Font *font, jint width,
	MICROUI_RenderableString *renderableString, jint x, jint y,
	jfloat xRatio, jfloat yRatio) {
	return UI_DRAWING_STUB_drawScaledRenderableStringBilinear(gc, chars, length, font, width, renderableString, x, y,
	                                                          xRatio, yRatio);
}

// See the header file for the function documentation
BSP_DECLARE_WEAK_FCNT DRAWING_Status UI_FONT_DRAWING_drawScaledRenderableStringBilinear_custom6(
	MICROUI_GraphicsContext *gc, jchar *chars,
	jint length, MICROUI_Font *font, jint width,
	MICROUI_RenderableString *renderableString, jint x, jint y,
	jfloat xRatio, jfloat yRatio) {
	return UI_DRAWING_STUB_drawScaledRenderableStringBilinear(gc, chars, length, font, width, renderableString, x, y,
	                                                          xRatio, yRatio);
}

// See the header file for the function documentation
BSP_DECLARE_WEAK_FCNT DRAWING_Status UI_FONT_DRAWING_drawScaledRenderableStringBilinear_custom7(
	MICROUI_GraphicsContext *gc, jchar *chars,
	jint length, MICROUI_Font *font, jint width,
	MICROUI_RenderableString *renderableString, jint x, jint y,
	jfloat xRatio, jfloat yRatio) {
	return UI_DRAWING_STUB_drawScaledRenderableStringBilinear(gc, chars, length, font, width, renderableString, x, y,
	                                                          xRatio, yRatio);
}

// See the header file for the function documentation
BSP_DECLARE_WEAK_FCNT DRAWING_Status UI_FONT_DRAWING_drawCharWithRotationBilinear_custom0(MICROUI_GraphicsContext *gc,
                                                                                          jchar c, MICROUI_Font *font,
                                                                                          jint x, jint y,
                                                                                          jint xRotation,
                                                                                          jint yRotation, jfloat angle,
                                                                                          jint alpha) {
	return UI_DRAWING_STUB_drawCharWithRotationBilinear(gc, c, font, x, y, xRotation, yRotation, angle, alpha);
}

// See the header file for the function documentation
BSP_DECLARE_WEAK_FCNT DRAWING_Status UI_FONT_DRAWING_drawCharWithRotationBilinear_custom1(MICROUI_GraphicsContext *gc,
                                                                                          jchar c, MICROUI_Font *font,
                                                                                          jint x, jint y,
                                                                                          jint xRotation,
                                                                                          jint yRotation, jfloat angle,
                                                                                          jint alpha) {
	return UI_DRAWING_STUB_drawCharWithRotationBilinear(gc, c, font, x, y, xRotation, yRotation, angle, alpha);
}

// See the header file for the function documentation
BSP_DECLARE_WEAK_FCNT DRAWING_Status UI_FONT_DRAWING_drawCharWithRotationBilinear_custom2(MICROUI_GraphicsContext *gc,
                                                                                          jchar c, MICROUI_Font *font,
                                                                                          jint x, jint y,
                                                                                          jint xRotation,
                                                                                          jint yRotation, jfloat angle,
                                                                                          jint alpha) {
	return UI_DRAWING_STUB_drawCharWithRotationBilinear(gc, c, font, x, y, xRotation, yRotation, angle, alpha);
}

// See the header file for the function documentation
BSP_DECLARE_WEAK_FCNT DRAWING_Status UI_FONT_DRAWING_drawCharWithRotationBilinear_custom3(MICROUI_GraphicsContext *gc,
                                                                                          jchar c, MICROUI_Font *font,
                                                                                          jint x, jint y,
                                                                                          jint xRotation,
                                                                                          jint yRotation, jfloat angle,
                                                                                          jint alpha) {
	return UI_DRAWING_STUB_drawCharWithRotationBilinear(gc, c, font, x, y, xRotation, yRotation, angle, alpha);
}

// See the header file for the function documentation
BSP_DECLARE_WEAK_FCNT DRAWING_Status UI_FONT_DRAWING_drawCharWithRotationBilinear_custom4(MICROUI_GraphicsContext *gc,
                                                                                          jchar c, MICROUI_Font *font,
                                                                                          jint x, jint y,
                                                                                          jint xRotation,
                                                                                          jint yRotation, jfloat angle,
                                                                                          jint alpha) {
	return UI_DRAWING_STUB_drawCharWithRotationBilinear(gc, c, font, x, y, xRotation, yRotation, angle, alpha);
}

// See the header file for the function documentation
BSP_DECLARE_WEAK_FCNT DRAWING_Status UI_FONT_DRAWING_drawCharWithRotationBilinear_custom5(MICROUI_GraphicsContext *gc,
                                                                                          jchar c, MICROUI_Font *font,
                                                                                          jint x, jint y,
                                                                                          jint xRotation,
                                                                                          jint yRotation, jfloat angle,
                                                                                          jint alpha) {
	return UI_DRAWING_STUB_drawCharWithRotationBilinear(gc, c, font, x, y, xRotation, yRotation, angle, alpha);
}

// See the header file for the function documentation
BSP_DECLARE_WEAK_FCNT DRAWING_Status UI_FONT_DRAWING_drawCharWithRotationBilinear_custom6(MICROUI_GraphicsContext *gc,
                                                                                          jchar c, MICROUI_Font *font,
                                                                                          jint x, jint y,
                                                                                          jint xRotation,
                                                                                          jint yRotation, jfloat angle,
                                                                                          jint alpha) {
	return UI_DRAWING_STUB_drawCharWithRotationBilinear(gc, c, font, x, y, xRotation, yRotation, angle, alpha);
}

// See the header file for the function documentation
BSP_DECLARE_WEAK_FCNT DRAWING_Status UI_FONT_DRAWING_drawCharWithRotationBilinear_custom7(MICROUI_GraphicsContext *gc,
                                                                                          jchar c, MICROUI_Font *font,
                                                                                          jint x, jint y,
                                                                                          jint xRotation,
                                                                                          jint yRotation, jfloat angle,
                                                                                          jint alpha) {
	return UI_DRAWING_STUB_drawCharWithRotationBilinear(gc, c, font, x, y, xRotation, yRotation, angle, alpha);
}

// See the header file for the function documentation
BSP_DECLARE_WEAK_FCNT DRAWING_Status UI_FONT_DRAWING_drawCharWithRotationNearestNeighbor_custom0(
	MICROUI_GraphicsContext *gc, jchar c, MICROUI_Font *font,
	jint x, jint y,
	jint xRotation, jint yRotation,
	jfloat angle,
	jint alpha) {
	return UI_DRAWING_STUB_drawCharWithRotationNearestNeighbor(gc, c, font, x, y, xRotation, yRotation, angle, alpha);
}

// See the header file for the function documentation
BSP_DECLARE_WEAK_FCNT DRAWING_Status UI_FONT_DRAWING_drawCharWithRotationNearestNeighbor_custom1(
	MICROUI_GraphicsContext *gc, jchar c, MICROUI_Font *font,
	jint x, jint y,
	jint xRotation, jint yRotation,
	jfloat angle,
	jint alpha) {
	return UI_DRAWING_STUB_drawCharWithRotationNearestNeighbor(gc, c, font, x, y, xRotation, yRotation, angle, alpha);
}

// See the header file for the function documentation
BSP_DECLARE_WEAK_FCNT DRAWING_Status UI_FONT_DRAWING_drawCharWithRotationNearestNeighbor_custom2(
	MICROUI_GraphicsContext *gc, jchar c, MICROUI_Font *font,
	jint x, jint y,
	jint xRotation, jint yRotation,
	jfloat angle,
	jint alpha) {
	return UI_DRAWING_STUB_drawCharWithRotationNearestNeighbor(gc, c, font, x, y, xRotation, yRotation, angle, alpha);
}

// See the header file for the function documentation
BSP_DECLARE_WEAK_FCNT DRAWING_Status UI_FONT_DRAWING_drawCharWithRotationNearestNeighbor_custom3(
	MICROUI_GraphicsContext *gc, jchar c, MICROUI_Font *font,
	jint x, jint y,
	jint xRotation, jint yRotation,
	jfloat angle,
	jint alpha) {
	return UI_DRAWING_STUB_drawCharWithRotationNearestNeighbor(gc, c, font, x, y, xRotation, yRotation, angle, alpha);
}

// See the header file for the function documentation
BSP_DECLARE_WEAK_FCNT DRAWING_Status UI_FONT_DRAWING_drawCharWithRotationNearestNeighbor_custom4(
	MICROUI_GraphicsContext *gc, jchar c, MICROUI_Font *font,
	jint x, jint y,
	jint xRotation, jint yRotation,
	jfloat angle,
	jint alpha) {
	return UI_DRAWING_STUB_drawCharWithRotationNearestNeighbor(gc, c, font, x, y, xRotation, yRotation, angle, alpha);
}

// See the header file for the function documentation
BSP_DECLARE_WEAK_FCNT DRAWING_Status UI_FONT_DRAWING_drawCharWithRotationNearestNeighbor_custom5(
	MICROUI_GraphicsContext *gc, jchar c, MICROUI_Font *font,
	jint x, jint y,
	jint xRotation, jint yRotation,
	jfloat angle,
	jint alpha) {
	return UI_DRAWING_STUB_drawCharWithRotationNearestNeighbor(gc, c, font, x, y, xRotation, yRotation, angle, alpha);
}

// See the header file for the function documentation
BSP_DECLARE_WEAK_FCNT DRAWING_Status UI_FONT_DRAWING_drawCharWithRotationNearestNeighbor_custom6(
	MICROUI_GraphicsContext *gc, jchar c, MICROUI_Font *font,
	jint x, jint y,
	jint xRotation, jint yRotation,
	jfloat angle,
	jint alpha) {
	return UI_DRAWING_STUB_drawCharWithRotationNearestNeighbor(gc, c, font, x, y, xRotation, yRotation, angle, alpha);
}

// See the header file for the function documentation
BSP_DECLARE_WEAK_FCNT DRAWING_Status UI_FONT_DRAWING_drawCharWithRotationNearestNeighbor_custom7(
	MICROUI_GraphicsContext *gc, jchar c, MICROUI_Font *font,
	jint x, jint y,
	jint xRotation, jint yRotation,
	jfloat angle,
	jint alpha) {
	return UI_DRAWING_STUB_drawCharWithRotationNearestNeighbor(gc, c, font, x, y, xRotation, yRotation, angle, alpha);
}

#else // #if defined(UI_FEATURE_FONT_CUSTOM_FORMATS)

/*
 * VEE Port supports only standard fonts format (Font Generator RAW format). The
 * next functions redirect the font drawing to the software algorithms.
 *
 * VEE Port may support several destination formats: display format and one or several
 * standard formats.
 *
 * Note: The functions are called by ui_drawing.c. The use of GPU should be checked
 * in ui_drawing.c and not here.
 */

// --------------------------------------------------------------------------------
// Private functions
// --------------------------------------------------------------------------------

static inline bool _can_call_font_soft_algo(const MICROUI_GraphicsContext *gc) {
#if !defined(UI_GC_SUPPORTED_FORMATS) || (UI_GC_SUPPORTED_FORMATS <= 1)
	(void)gc;
	// standard font in display GC -> can use soft algo
	return true;
#else
	return LLUI_DISPLAY_isDisplayFormat(gc->image.format);
#endif
}

// --------------------------------------------------------------------------------
// ui_font_drawing.h functions
// --------------------------------------------------------------------------------

// cppcheck-suppress-begin [knownConditionTrueFalse] a single destination format always uses the software algorithms
// See the header file for the function documentation
DRAWING_Status UI_FONT_DRAWING_drawString(MICROUI_GraphicsContext *gc, jchar *chars, jint length, MICROUI_Font *font,
                                          jint x, jint y) {
	return _can_call_font_soft_algo(gc) ? UI_DRAWING_SOFT_drawString(gc, chars, length, font, x, y)
	       : UI_DRAWING_STUB_drawString(gc, chars, length, font, x, y);
}

// See the header file for the function documentation
DRAWING_Status UI_FONT_DRAWING_drawRenderableString(MICROUI_GraphicsContext *gc, jchar *chars, jint length,
                                                    MICROUI_Font *font, jint width,
                                                    MICROUI_RenderableString *renderableString, jint x, jint y) {
	return _can_call_font_soft_algo(gc) ? UI_DRAWING_SOFT_drawRenderableString(gc, chars, length, font, width,
	                                                                           renderableString, x, y)
	       : UI_DRAWING_STUB_drawRenderableString(gc, chars, length, font, width, renderableString, x, y);
}

// See the header file for the function documentation
DRAWING_Status UI_FONT_DRAWING_drawScaledStringBilinear(MICROUI_GraphicsContext *gc, jchar *chars, jint length,
                                                        MICROUI_Font *font, jint x, jint y, jfloat xRatio,
                                                        jfloat yRatio) {
	return _can_call_font_soft_algo(gc) ? DW_DRAWING_SOFT_drawScaledStringBilinear(gc, chars, length, font, x, y,
	                                                                               xRatio,
	                                                                               yRatio)
	       : UI_DRAWING_STUB_drawScaledStringBilinear(gc, chars, length, font, x, y, xRatio, yRatio);
}

// See the header file for the function documentation
DRAWING_Status UI_FONT_DRAWING_drawScaledRenderableStringBilinear(MICROUI_GraphicsContext *gc, jchar *chars,
                                                                  jint length, MICROUI_Font *font, jint width,
                                                                  MICROUI_RenderableString *renderableString, jint x,
                                                                  jint y, jfloat xRatio, jfloat yRatio) {
	return _can_call_font_soft_algo(gc) ? DW_DRAWING_SOFT_drawScaledRenderableStringBilinear(gc, chars, length, font,
	                                                                                         width,
	                                                                                         renderableString, x, y,
	                                                                                         xRatio,
	                                                                                         yRatio)
	       : UI_DRAWING_STUB_drawScaledRenderableStringBilinear(gc, chars, length, font, width, renderableString, x, y,
	                                                            xRatio, yRatio);
}

// See the header file for the function documentation
DRAWING_Status UI_FONT_DRAWING_drawCharWithRotationBilinear(MICROUI_GraphicsContext *gc, jchar c, MICROUI_Font *font,
                                                            jint x, jint y, jint xRotation, jint yRotation,
                                                            jfloat angle, jint alpha) {
	return _can_call_font_soft_algo(gc) ? DW_DRAWING_SOFT_drawCharWithRotationBilinear(gc, c, font, x, y, xRotation,
	                                                                                   yRotation, angle, alpha)
	       : UI_DRAWING_STUB_drawCharWithRotationBilinear(gc, c, font, x, y, xRotation, yRotation, angle, alpha);
}

// See the header file for the function documentation
DRAWING_Status UI_FONT_DRAWING_drawCharWithRotationNearestNeighbor(MICROUI_GraphicsContext *gc, jchar c,
                                                                   MICROUI_Font *font, jint x, jint y, jint xRotation,
                                                                   jint yRotation, jfloat angle, jint alpha) {
	return _can_call_font_soft_algo(gc) ? DW_DRAWING_SOFT_drawCharWithRotationNearestNeighbor(gc, c, font, x, y,
	                                                                                          xRotation,
	                                                                                          yRotation, angle, alpha)
	       : UI_DRAWING_STUB_drawCharWithRotationNearestNeighbor(gc, c, font, x, y, xRotation, yRotation, angle, alpha);
}

// cppcheck-suppress-end [knownConditionTrueFalse]

#endif // #if defined(UI_FEATURE_FONT_CUSTOM_FORMATS)

// --------------------------------------------------------------------------------
// EOF
// --------------------------------------------------------------------------------
