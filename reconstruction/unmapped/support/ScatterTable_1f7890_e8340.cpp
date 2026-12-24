// Source exposure: mixed (the pinned image listing; community names through the included header of 0x1f7890).
// Code origin: original reconstruction from the pinned image listing; the table class comes from the merged header. The form of the unit follows this author's own unit for 0x1f460, bsscript/BSTScatterTableBase_1f460, in the same change.
// SPDX-License-Identifier: CC0-1.0
// 0xe8340 g_table20cf730 (startup)
// CI hash: 0xe8340 ??__Eg_table20cf730@@YAXXZ
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
#include "ScatterTable_1f7890_e8340.h"

// Starts empty: only the end marker is set.
ScatterTable_1f7890 g_table20cf730 = {
    0, 0, 0, 0, reinterpret_cast<BSTScatterTableEntry_1f7890*>(g_sentinel207914c), 0, nullptr
};
