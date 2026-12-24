// Source exposure: mixed (the pinned image listing; names from the 2013 linker map symbol file and community names, through the included header of 0x9bb380).
// Code origin: original reconstruction from the pinned image listing; the table class comes from the merged header The form of the unit follows this author's own unit for 0x1f460, bsscript/BSTScatterTableBase_1f460, in the same change.
// SPDX-License-Identifier: CC0-1.0
// 0x1fbb0 g_table209c960 (startup)
// CI hash: 0x1fbb0 ??__Eg_table209c960@@YAXXZ
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "BSTScatterTableBase_1fbb0.h"

// Starts empty: only the end marker is set.
BSTScatterTableBase<Key3cb520, Value3cb520> g_table209c960 = {
    0, 0, 0, 0, reinterpret_cast<BSTScatterTableBase<Key3cb520, Value3cb520>::Entry*>(g_sentinel209cc1c), 0, nullptr
};
