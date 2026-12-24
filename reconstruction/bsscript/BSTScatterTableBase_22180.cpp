// Source exposure: mixed (the pinned image listing; names from the 2013 linker map symbol file and community names, through the included headers of 0x9bb380 and 0x3f4130).
// Code origin: original reconstruction from the pinned image listing; the table class and its key and value come from the merged headers The form of the unit follows this author's own unit for 0x1f460, bsscript/BSTScatterTableBase_1f460, in the same change.
// SPDX-License-Identifier: CC0-1.0
// 0x22180 g_table209df40 (startup)
// CI hash: 0x22180 ??__Eg_table209df40@@YAXXZ
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "BSTScatterTableBase_22180.h"

// Starts empty: only the end marker is set.
BSTScatterTableBase<Key3f4130, Value3f4130> g_table209df40 = {
    0, 0, 0, 0, reinterpret_cast<BSTScatterTableBase<Key3f4130, Value3f4130>::Entry*>(g_sentinel209de94), 0, nullptr
};
