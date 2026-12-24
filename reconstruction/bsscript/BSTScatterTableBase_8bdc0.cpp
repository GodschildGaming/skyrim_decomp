// Source exposure: mixed (the pinned image listing; names from the 2013 linker map symbol file and community names, through the included headers of 0x9bb380 and 0x5243d0).
// Code origin: original reconstruction from the pinned image listing; the table class and its key and value come from the merged headers The form of the unit follows this author's own unit for 0x1f460, bsscript/BSTScatterTableBase_1f460, in the same change.
// SPDX-License-Identifier: CC0-1.0
// 0x8bdc0 g_table20b36f8 (startup)
// CI hash: 0x8bdc0 ??__Eg_table20b36f8@@YAXXZ
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "BSTScatterTableBase_8bdc0.h"

// Starts empty: only the end marker is set.
BSTScatterTableBase<Key5243d0, Value5243d0> g_table20b36f8 = {
    0, 0, 0, 0, reinterpret_cast<BSTScatterTableBase<Key5243d0, Value5243d0>::Entry*>(g_sentinel20b35b0), 0, nullptr
};
