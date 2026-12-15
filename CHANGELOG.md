# Changelog

All notable changes to this project will be documented in this file.

The format is based on [Keep a Changelog](https://keepachangelog.com/en/1.0.0/),
and this project adheres to [Semantic Versioning](https://semver.org/spec/v2.0.0.html).

For the changes of each UI Pack release and how to upgrade, read the [UI Pack changelog](https://docs.microej.com/en/latest/VEEPortingGuide/uiChangeLog.html) and the [UI Pack migration guide](https://docs.microej.com/en/latest/VEEPortingGuide/uiMigrationGuide.html).

## [14.6.0] - 2026-12-15

- Compatible with MicroEJ UI Pack 14.6.0.

### Added

- Add `ui_version.h`, which gives the version of this Abstraction Layer and the version of the UI Pack it requires, each as one number `MAJOR * 10000 + MINOR * 100 + PATCH`.
- Add the logs `UI_LOG_ERROR()` to `UI_LOG_DEBUG()` to `ui_log.h`, of level `UI_LOG_LEVEL`, 2 (warning) by default.

### Changed

- Move the sources to `inc/` and `src/`, and the build to Gradle.
- Stop the build when the UI Pack is not the version this Abstraction Layer requires: the check compares `LLUI_VERSION` of `LLUI_impl.h` with `EXPECTED_UI_PACK_VERSION`, in place of a check that accepted any UI Pack 14.

### Fixed

- Fix the code that cppcheck reports as not compliant with MISRA C:2012 rules 5.9, 8.4, 10.3, 10.4 and 20.7 when it reads the headers of a full BSP, with no change of behavior.
- Fix the channel masks of `ui_color.h`, which gave a MISRA C:2012 rule 10.1 finding in each Abstraction Layer that uses them: they are unsigned, and the values they compute do not change.
- Fix the documentation of `UI_FEATURE_BRS_DRAWING_BUFFER_COUNT`: it counts the buffers the Graphics Engine draws into, 3 in triple buffering.
- Document that a full rectangle collection (`UI_RECT_COLLECTION_MAX_LENGTH`) makes the display BRS strategies restore and flush the whole display.
- Fix the flip, the rotation and the scaling of the display on itself as first drawing after a flush, which read the back buffer instead of the flushed buffer.
- Fix the blending of the display on itself with an opacity as first drawing after a flush, which read the back buffer instead of the flushed buffer.
- Fix the free space that `MICROUI_HEAP_free_space()` returns after the allocation of a block of 128 MiB or more: the mask of the block header kept 27 bits of the block size instead of 31.
- Fix the warnings of GCC `-Wformat` in the event decoder, with no change of behavior.

## [14.5.5] - 2026-10-06

- Compatible with MicroEJ UI Pack 14.5.5.

## [14.5.4] - 2026-09-04

- Compatible with MicroEJ UI Pack 14.5.4.

## [14.5.3] - 2026-08-04

- Compatible with MicroEJ UI Pack 14.5.3.

## [14.5.2] - 2026-02-13

- Compatible with MicroEJ UI Pack 14.5.2.

## [14.5.1] - 2025-10-13

- Compatible with MicroEJ UI Pack 14.5.1.

## [14.5.0] - 2025-10-07

- Compatible with MicroEJ UI Pack 14.5.0.

## [14.4.2] - 2025-05-20

- Compatible with MicroEJ UI Pack 14.4.2.

## [14.4.1] - 2025-03-13

- Compatible with MicroEJ UI Pack 14.4.1.

## [14.4.0] - 2025-03-07

- Compatible with MicroEJ UI Pack 14.4.0.

## [14.3.3] - 2025-02-18

- Compatible with MicroEJ UI Pack 14.3.3.

## [14.3.2] - 2025-02-10

- Compatible with MicroEJ UI Pack 14.3.2.

## [14.3.1] - 2025-01-31

- Compatible with MicroEJ UI Pack 14.3.1.

## [14.3.0] - 2025-01-24

- Compatible with MicroEJ UI Pack 14.3.0.

## [14.2.0] - 2024-11-18

- Compatible with MicroEJ UI Pack 14.2.0.

## [14.1.1] - 2024-10-17

- Compatible with MicroEJ UI Pack 14.1.1.

## [14.1.0] - 2024-10-09

- Compatible with MicroEJ UI Pack 14.1.0.

## [14.0.3] - 2024-10-01

- Compatible with MicroEJ UI Pack 14.0.3.
- Align the version numbering to match the version number the MicroEJ UI Pack.

## [4.1.0] - 2024-07-19

- Compatible with MicroEJ UI Pack 14.0.x.

### Added

- Add `ui_color.h` that provides macros to manipulate the color channels of the ARGB8888 pixel format.

### Fixed

- Fix copying regions from a buffer to the same buffer.

## [4.0.1] - 2024-04-09

- Compatible with MicroEJ UI Pack 14.0.x.

### Changed

- Homogenize the notions of back and front buffers.

### Fixed

- Disable the clip before calling `UI_DISPLAY_BRS_restore()`.

## [4.0.0] - 2024-02-14

- Compatible with MicroEJ UI Pack 14.0.x.

### Added

- Add the possibility to log external events in the MicroUI event group.
- Add the buffer refresh strategies (BRS) Legacy, Single and Predraw.
- Add some utility functions to manipulate rectangles and collections of rectangles.

### Changed

- Make the Abstraction Layer compatible with UI pack 14.0.0 and higher.

## [3.1.1] - 2023-10-25

- Compatible with MicroEJ UI Pack 13.7.x.

### Changed

- Update the license file.

## [3.1.0] - 2023-10-23

- Compatible with MicroEJ UI Pack 13.7.x.

### Added

- Add the compatibility with UI pack 13.7.0 and higher: can free third-party resources associated with images.

### Fixed

- Fix some comments.

## [3.0.0] - 2023-05-03

- Compatible with MicroEJ UI Pack 13.5.x and 13.6.x

### Added

- Add support for multiple Graphics Context output formats.
- Add support for multiple Image input formats.
- Add stub implementations for all MicroUI and Drawing libraries algorithms.

### Changed

- Make the Abstraction Layer compatible with UI pack 13.5.0 and higher.

## [2.0.1] - 2022-12-16

- Compatible with MicroEJ UI Pack 13.3.x and 13.4.x

### Changed

- Do not draw thick shapes when thickness and fade are equal to zero.

## [2.0.0] - 2022-08-31

- Compatible with MicroEJ UI Pack 13.3.x and 13.4.x

### Changed

- Improve `drawImage`: identify faster use cases (copy an image and draw a region with overlap).
- Use new MicroEJ UI Pack 13.3.0 API: `UI_DRAWING_copyImage` and `UI_DRAWING_drawRegion`.
- Use new MicroUI's native functions declaration (not backward compatible).

## [1.1.1] - 2022-04-27

- Compatible with MicroEJ UI Pack 13.1.x and 13.2.x.

### Fixed

- Fix the license and copyrights: use BSD License.
- Fix Misra rules.

## [1.1.0] - 2021-07-16

- Compatible with MicroEJ UI Pack 13.1.x and 13.2.x.

### Added

- Add MicroUI events logger.
- Add MicroUI images heap allocator.

### Fixed

- Fix comments in `LLUI_PAINTER_impl.c` and `LLDW_PAINTER_impl.c`.
- Ignore a drawing when at least one scaling factor is equal to zero.

## [1.0.3] - 2020-12-08

- Compatible with MicroEJ UI Pack 13.0.x.

### Fixed

- Fix missing license file.

## [1.0.2] - 2020-09-02

- Compatible with MicroEJ UI Pack 13.0.x.

### Changed

- Fix artifact organization.

## [1.0.1] - 2020-07-28

- Compatible with MicroEJ UI Pack 13.0.x.

### Changed

- Fix MISRA C 2004 rule 13.3.
- Rename some parameters.
- Clamp user's alpha value instead of throwing an exception.
- Rename readPixel in writePixel.

## [1.0.0] - 2020-04-09

- Initial revision (deprecated version).
- Implements `LLGRAPHICS_impl.h` and `LLGRAPHICS_EXT_impl.h` functions (MicroUI native functions).
- Log all drawings.
- Dispatch all drawings to the implementation of `DRAWING_impl.h`

---
_Copyright 2020-2026 MicroEJ Corp. All rights reserved._\
_MicroEJ Corp. PROPRIETARY/CONFIDENTIAL. Use is subject to license terms._\
_Build: 7E4D1F7C_
