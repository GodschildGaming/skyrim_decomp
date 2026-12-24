// Source exposure: mixed (the pinned image listing; names from the 2013 linker map symbol file and community names, through the included header of 0x9bb380).
// Code origin: original reconstruction from the pinned image listing; the table class comes from the merged header The form of the unit follows this author's own unit for 0x1fbb0, bsscript/BSTScatterTableBase_1fbb0, in the same change.
// SPDX-License-Identifier: CC0-1.0
// 0xeb410 g_table20d1e78 (startup)
// CI hash: 0xeb410 ??__Eg_table20d1e78@@YAXXZ
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "BSTScatterTableBase_eb410.h"

// Starts empty: only the end marker is set.
BSTScatterTableBase<Key107a820, Value107a820> g_table20d1e78 = {
    0, 0, 0, 0, reinterpret_cast<BSTScatterTableBase<Key107a820, Value107a820>::Entry*>(g_sentinel20d1a74), 0, nullptr
};
