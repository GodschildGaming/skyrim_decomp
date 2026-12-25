// Source exposure: mixed (the pinned image listing; through GFxMovieRoot.h, CommonLibSSE-NG declarations, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GASValueArrays_17b1580, kLargeCount, kSmallCount, g_values20cdda0, g_values3276610, g_values20cde20, g_values3276690: GUESS(low); global arrays of script values, named after their addresses
// GASValue: from the included header, labelled there
#pragma once

#include "GFxMovieRoot.h"

// The element counts of the two sizes of global script value array.
struct GASValueArrays_17b1580 {
    static constexpr int kLargeCount = 4;
    static constexpr int kSmallCount = 2;
};

extern GASValue g_values20cdda0[GASValueArrays_17b1580::kLargeCount];  // address 0x20cdda0
extern GASValue g_values3276610[GASValueArrays_17b1580::kLargeCount];  // address 0x3276610
extern GASValue g_values20cde20[GASValueArrays_17b1580::kSmallCount];  // address 0x20cde20
extern GASValue g_values3276690[GASValueArrays_17b1580::kSmallCount];  // address 0x3276690
