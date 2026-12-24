// Source exposure: mixed (the pinned image listing; names from the 2013 linker map; the merged header of hkColor).
// Code origin: written from the pinned image listing after the unit of 0xdc4a0, which has the same constant.
// SPDX-License-Identifier: CC0-1.0
// HK_TRIGGER_VOLUME_DEBUG_COLOR: SYMBOLS(tesv-2013-map) GUESS(low); the name is from the map, which of its three copies this is is a guess
// Nothing else in the image reads this copy of the constant. Its name comes from the 2013 map, which lists three
// initialisers of that name. guess: this is the copy of hkpUtilitiesReflections, by the order of the initialisers.
#pragma once
#include "hkColor.h"
#include "hkColor_dc4a0.h"
