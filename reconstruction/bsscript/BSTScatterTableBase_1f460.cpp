// Source exposure: mixed (the pinned image listing; names from the 2013 linker map symbol file and community names, through the included headers of 0x9bb380 and 0x3a2920).
// Code origin: original reconstruction from the pinned image listing; the table class and its key and value come from the merged headers.
// SPDX-License-Identifier: CC0-1.0
// 0x1f460 g_table209a3e0 (startup)
// CI hash: 0x1f460 ??__Eg_table209a3e0@@YAXXZ
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "BSTScatterTableBase_1f460.h"

// Starts empty: only the end marker is set.
BSTScatterTableBase<Key3a2920, Value3a2920> g_table209a3e0 = {
    0, 0, 0, 0, reinterpret_cast<BSTScatterTableBase<Key3a2920, Value3a2920>::Entry*>(g_sentinel209a368), 0, nullptr
};
