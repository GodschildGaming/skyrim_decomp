// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the table type is the one that the merged unit unmapped/support/ScatterTable_20eb30.h declares.
// SPDX-License-Identifier: CC0-1.0
// 0x10be0 g_table20795f8 (initializer)
// CI hash: 0x10be0 ??__Eg_table20795f8@@YAXXZ
// Adapted bodies: none.
#include "ScatterTable_20eb30_10be0.h"

// The table starts empty as constant data, so the start-up code only registers its destructor.
ScatterTable_20eb30 g_table20795f8 = {0, 0, 0, 0, reinterpret_cast<BSTScatterTableEntry_20eb30*>(g_chainEnd2079620), 0, nullptr};
