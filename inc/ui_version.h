/*
 * Copyright 2026 MicroEJ Corp. All rights reserved.
 * MicroEJ Corp. PROPRIETARY/CONFIDENTIAL. Use is subject to license terms.
 *
 * Build: 7E4D1F7C
 */

/**
 * @file
 * @brief Version of the MicroUI Abstraction Layer, and version of the UI Pack it requires.
 * @author MicroEJ Developer Team
 * @version 14.6.0
 */

#ifndef UI_VERSION_H
#define UI_VERSION_H

#ifdef __cplusplus
extern "C" {
#endif

// -----------------------------------------------------------------------------
// Constants
// -----------------------------------------------------------------------------

/**
 * @brief Version of this MicroUI Abstraction Layer, as MAJOR * 10000 + MINOR * 100 + PATCH.
 */
#define MICROUI_ABSTRACTION_LAYER_VERSION 140600

/**
 * @brief Version of the UI Pack this MicroUI Abstraction Layer requires, as MAJOR * 10000 + MINOR * 100 + PATCH.
 *
 * The MicroUI Abstraction Layer always has the version of its UI Pack.
 */
#define EXPECTED_UI_PACK_VERSION MICROUI_ABSTRACTION_LAYER_VERSION

// -----------------------------------------------------------------------------
// EOF
// -----------------------------------------------------------------------------

#ifdef __cplusplus
}
#endif

#endif // UI_VERSION_H
