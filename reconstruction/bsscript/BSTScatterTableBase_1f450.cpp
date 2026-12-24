// Source exposure: mixed (the pinned image listing; names from the 2013 linker map symbol file, through the included header).
// Code origin: original reconstruction from the pinned image listing; the table type is the one that the merged unit bsscript/Key3a2aa0.h declares.
// SPDX-License-Identifier: CC0-1.0
// 0x1f450 g_table209a440 (initializer)
// CI hash: 0x1f450 ??__Eg_table209a440@@YAXXZ
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "BSTScatterTableBase_1f450.h"

// The table starts empty as constant data, so the start-up code only registers its destructor.
BSTScatterTableBase<Key3a2aa0, Value3a2aa0> g_table209a440 = {0, 0, 0, 0, reinterpret_cast<BSTScatterTableBase<Key3a2aa0, Value3a2aa0>::Entry*>(g_chainEnd209a36c), 0, nullptr};
