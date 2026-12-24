// Source exposure: mixed (the pinned image listing; names from the 2013 linker map; the merged header of hkColor).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// HK_TRIGGER_VOLUME_DEBUG_COLOR: SYMBOLS(tesv-2013-map)
#pragma once
#include "hkColor.h"

// Translucent white, the colour in which the visual debugger draws a trigger volume. A constant of a header: the
// map lists one initialiser of this name in each of three object files.
static const int HK_TRIGGER_VOLUME_DEBUG_COLOR = hkColor::rgbFromChars(255, 255, 255, 112);
