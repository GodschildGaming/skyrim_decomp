// Source exposure: mixed (the pinned image listing; names from the 2013 linker map symbol file, through the included header).
// Code origin: original reconstruction from the pinned image listing; the table type is the one that the merged unit bsscript/Key3a2c20.h declares.
// SPDX-License-Identifier: CC0-1.0
// 0x1f400 g_table209a4a0 (initializer)
// CI hash: 0x1f400 ??__Eg_table209a4a0@@YAXXZ
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "BSTScatterTableBase_1f400.h"

// The table starts empty as constant data, so the start-up code only registers its destructor.
BSTScatterTableBase<Key3a2c20, Value3a2c20> g_table209a4a0 = {0, 0, 0, 0, reinterpret_cast<BSTScatterTableBase<Key3a2c20, Value3a2c20>::Entry*>(g_chainEnd209a364), 0, nullptr};
