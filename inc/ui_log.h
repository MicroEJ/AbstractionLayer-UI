/*
 * Copyright 2024-2026 MicroEJ Corp. All rights reserved.
 * MicroEJ Corp. PROPRIETARY/CONFIDENTIAL. Use is subject to license terms.
 * Build: 7E4D1F7C
 */

#ifndef UI_LOG_H
#define UI_LOG_H

/**
 * @file
 * @brief Log macros of the MicroUI Abstraction Layer. The logs go through the VEE Port Essentials logger when
 * veeport_logger.h is in the include path, and through "printf" otherwise, or when the toolchain does not support
 * __has_include.
 * @author MicroEJ Developer Team
 * @version 14.6.0
 */

// --------------------------------------------------------------------------------
// Includes
// --------------------------------------------------------------------------------

#include "ui_configuration.h"

#if defined __has_include
#if __has_include("veeport_logger.h")
#define UI_LOG_VEEPORT_LOGGER_FOUND
#endif
#endif

#ifdef UI_LOG_VEEPORT_LOGGER_FOUND
#include "veeport_logger.h"
#else
// cppcheck-suppress [misra-c2012-21.6] required to use "printf"
#include <stdio.h>
#endif

#ifdef __cplusplus
extern "C" {
#endif

/**
 * @brief Quotes its argument once the macro that calls it has expanded it: a module name that expands to microui
 * becomes "microui".
 */
// cppcheck-suppress [misra-c2012-20.10] the VEE Port Essentials logger and "printf" take the module name as a string
#define UI_LOG_STRINGIFY(name) #name

#ifdef UI_LOG_VEEPORT_LOGGER_FOUND

#ifndef VEEPORT_LOGGER_MODULE_NAME
/**
 * @brief Turns the identifier of a log module into the name that the VEE Port Essentials logger takes: a string.
 * The Zephyr logger takes an identifier, so it defines `#define VEEPORT_LOGGER_MODULE_NAME(name) name`.
 */
#define VEEPORT_LOGGER_MODULE_NAME(name) UI_LOG_STRINGIFY(name)
#endif

/**
 * @brief Defines a log module with its level: the log module of MicroUI, or of a module that logs through this file.
 */
#define UI_LOG_DEFINE(name, level) \
		VEEPORT_LOGGER_DEFINE_MODULE(VEEPORT_LOGGER_MODULE_NAME(name), level)

/**
 * @brief Declares a log module defined in another source file.
 */
#ifdef VEEPORT_LOGGER_DECLARE_MODULE
#define UI_LOG_DECLARE(name, level) \
		VEEPORT_LOGGER_DECLARE_MODULE(VEEPORT_LOGGER_MODULE_NAME(name), level)
#else
/* The VEE Port Essentials logger has no declaration macro: its documentation asks every source file that logs to
 * define the module. */
#define UI_LOG_DECLARE(name, level) \
		VEEPORT_LOGGER_DEFINE_MODULE(VEEPORT_LOGGER_MODULE_NAME(name), level)
#endif

/**
 * @brief Prints an error log. The logger knows the module from UI_LOG_DEFINE().
 */
#define UI_LOG_ERROR_PRINT(name, ...) VEEPORT_LOGGER_LOG_ERR(__VA_ARGS__)

/**
 * @brief Prints a warning log. The logger knows the module from UI_LOG_DEFINE().
 */
#define UI_LOG_WARNING_PRINT(name, ...) VEEPORT_LOGGER_LOG_WRN(__VA_ARGS__)

/**
 * @brief Prints an info log. The logger knows the module from UI_LOG_DEFINE().
 */
#define UI_LOG_INFO_PRINT(name, ...) VEEPORT_LOGGER_LOG_INF(__VA_ARGS__)

/**
 * @brief Prints a debug log. The logger knows the module from UI_LOG_DEFINE().
 */
#define UI_LOG_DEBUG_PRINT(name, ...) VEEPORT_LOGGER_LOG_DBG(__VA_ARGS__)

#else // UI_LOG_VEEPORT_LOGGER_FOUND

/**
 * @brief Defines a log module: "printf" needs no module, so it does nothing.
 */
#define UI_LOG_DEFINE(name, level)

/**
 * @brief Declares a log module: "printf" needs no module, so it does nothing.
 */
#define UI_LOG_DECLARE(name, level)

/**
 * @brief Prints an error log through "printf", prefixed with the level and the module name.
 */
#define UI_LOG_ERROR_PRINT(name, fmt, ...) \
		(void)printf("[ERROR - " UI_LOG_STRINGIFY(name) "] : " fmt "\n", ## __VA_ARGS__)

/**
 * @brief Prints a warning log through "printf", prefixed with the level and the module name.
 */
#define UI_LOG_WARNING_PRINT(name, fmt, ...) \
		(void)printf("[WARNING - " UI_LOG_STRINGIFY(name) "] : " fmt "\n", ## __VA_ARGS__)

/**
 * @brief Prints an info log through "printf", prefixed with the level and the module name.
 */
#define UI_LOG_INFO_PRINT(name, fmt, ...) \
		(void)printf("[INFO - " UI_LOG_STRINGIFY(name) "] : " fmt "\n", ## __VA_ARGS__)

/**
 * @brief Prints a debug log through "printf", prefixed with the level and the module name.
 */
#define UI_LOG_DEBUG_PRINT(name, fmt, ...) \
		(void)printf("[DEBUG - " UI_LOG_STRINGIFY(name) "] : " fmt "\n", ## __VA_ARGS__)

#endif // UI_LOG_VEEPORT_LOGGER_FOUND

// --------------------------------------------------------------------------------
// The log module of MicroUI
// --------------------------------------------------------------------------------

#ifndef UI_LOG_MODULE_NAME
/**
 * @brief Name of the MicroUI log module: a C identifier, not a string.
 */
#define UI_LOG_MODULE_NAME microui
#endif

/**
 * @brief Defines the MicroUI log module, once in the Abstraction Layer, in its main source file.
 */
#define UI_LOG_DEFINE_MODULE() UI_LOG_DEFINE(UI_LOG_MODULE_NAME, UI_LOG_LEVEL)

/**
 * @brief Declares the MicroUI log module, once at the top of each other source file that logs.
 */
#define UI_LOG_DECLARE_MODULE() UI_LOG_DECLARE(UI_LOG_MODULE_NAME, UI_LOG_LEVEL)

/**
 * @brief Logs an error. The format has no trailing newline.
 */
#if UI_LOG_LEVEL >= 1U
#define UI_LOG_ERROR(...) UI_LOG_ERROR_PRINT(UI_LOG_MODULE_NAME, __VA_ARGS__)
#else
#define UI_LOG_ERROR(...)
#endif

/**
 * @brief Logs a warning. The format has no trailing newline.
 */
#if UI_LOG_LEVEL >= 2U
#define UI_LOG_WARNING(...) UI_LOG_WARNING_PRINT(UI_LOG_MODULE_NAME, __VA_ARGS__)
#else
#define UI_LOG_WARNING(...)
#endif

/**
 * @brief Logs an informative message. The format has no trailing newline.
 */
#if UI_LOG_LEVEL >= 3U
#define UI_LOG_INFO(...) UI_LOG_INFO_PRINT(UI_LOG_MODULE_NAME, __VA_ARGS__)
#else
#define UI_LOG_INFO(...)
#endif

/**
 * @brief Logs a debug message. The format has no trailing newline.
 */
#if UI_LOG_LEVEL >= 4U
#define UI_LOG_DEBUG(...) UI_LOG_DEBUG_PRINT(UI_LOG_MODULE_NAME, __VA_ARGS__)
#else
#define UI_LOG_DEBUG(...)
#endif

// --------------------------------------------------------------------------------
// Deprecated trace macros, use ui_trace.h
// --------------------------------------------------------------------------------

/*
 * Kept for the MicroVG Abstraction Layer 8.0.x of the VG Pack 1.8.x, which includes this file and which a VEE Port can
 * keep when it updates the UI Pack. Remove them with the next major UI Pack.
 */
#include "ui_trace.h"

#define UI_LOG_COUNT_ARGS UI_TRACE_COUNT_ARGS ///< @deprecated Use UI_TRACE_COUNT_ARGS of ui_trace.h.
#define UI_LOG_FUNCTION UI_TRACE_FUNCTION ///< @deprecated Use UI_TRACE_FUNCTION of ui_trace.h.
#define UI_LOG_OFFSET UI_TRACE_OFFSET ///< @deprecated Use UI_TRACE_OFFSET of ui_trace.h.
#define UI_LOG_PARAMS UI_TRACE_PARAMS ///< @deprecated Use UI_TRACE_PARAMS of ui_trace.h.
#define UI_LOG_IMAGE UI_TRACE_IMAGE ///< @deprecated Use UI_TRACE_IMAGE of ui_trace.h.
#define UI_LOG_BUFFER UI_TRACE_BUFFER ///< @deprecated Use UI_TRACE_BUFFER of ui_trace.h.
#define UI_LOG_START UI_TRACE_START ///< @deprecated Use UI_TRACE_START of ui_trace.h.
#define UI_LOG_END UI_TRACE_END ///< @deprecated Use UI_TRACE_END of ui_trace.h.
#define UI_LOG_DRAW_START UI_TRACE_DRAW_START ///< @deprecated Use UI_TRACE_DRAW_START of ui_trace.h.
#define UI_LOG_DRAW_END UI_TRACE_DRAW_END ///< @deprecated Use UI_TRACE_DRAW_END of ui_trace.h.

// --------------------------------------------------------------------------------
// EOF
// --------------------------------------------------------------------------------

#ifdef __cplusplus
}
#endif

#endif // UI_LOG_H
