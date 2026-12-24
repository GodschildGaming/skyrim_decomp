// Source exposure: mixed (the pinned image listing; names from the 2013 linker map symbol file and community names, through the included headers of 0x9bb380 and 0x4b55a0).
// Code origin: original reconstruction from the pinned image listing; the table class and its key and value come from the merged headers The form of the unit follows this author's own unit for 0x1f460, bsscript/BSTScatterTableBase_1f460, in the same change.
// SPDX-License-Identifier: CC0-1.0
// 0x876b0 g_table20b2f28 (startup)
// CI hash: 0x876b0 ??__Eg_table20b2f28@@YAXXZ
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "BSTScatterTableBase_876b0.h"

// Starts empty: only the end marker is set.
BSTScatterTableBase<Key4b55a0, Value4b55a0> g_table20b2f28 = {
    0, 0, 0, 0, reinterpret_cast<BSTScatterTableBase<Key4b55a0, Value4b55a0>::Entry*>(g_sentinel20b2f18), 0, nullptr
};
