/*
 * Copyright 2026 MicroEJ Corp. All rights reserved.
 * MicroEJ Corp. PROPRIETARY/CONFIDENTIAL. Use is subject to license terms.
 *
 * Build: 7E4D1F7C
 */

/*
 * @file
 * @brief This file implements the MicroUI native functions that read a font without drawing it.
 * @see LLUI_FONT_impl.h file comment
 * @author MicroEJ Developer Team
 * @version 14.6.0
 * @since MicroEJ UI Pack 14.6.0
 */

// --------------------------------------------------------------------------------
// Includes
// --------------------------------------------------------------------------------

// implements LLUI_FONT_impl functions
#include <LLUI_FONT_impl.h>

// calls ui_font functions
#include "ui_font.h"

// traces the functions
#include "ui_trace.h"

// --------------------------------------------------------------------------------
// LLUI_FONT_impl.h functions
// --------------------------------------------------------------------------------

// See the header file for the function documentation
jint LLUI_FONT_IMPL_stringWidth(jchar *chars, jint offset, jint length, MICROUI_Font *font) {
	UI_TRACE_START(stringWidth, length);
	return (length <= 0) ? 0 : UI_FONT_string_width(&chars[offset], length, font);
}

// See the header file for the function documentation
jint LLUI_FONT_IMPL_initializeRenderableStringSNIContext(jchar *chars, jint offset, jint length, MICROUI_Font *font,
                                                         MICROUI_RenderableString *renderableString) {
	return (length <= 0) ? 0 : UI_FONT_initialize_renderable_string(&chars[offset], length, font, renderableString);
}

// --------------------------------------------------------------------------------
// EOF
// --------------------------------------------------------------------------------
