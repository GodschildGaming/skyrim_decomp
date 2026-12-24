// Source exposure: mixed (the pinned image listing; names from the 2013 linker map symbol file, through the included header).
// Code origin: original reconstruction from the pinned image listing; the table type is the one that the merged unit bsscript/Key27ab80.h declares.
// SPDX-License-Identifier: CC0-1.0
// 0x17630 g_table207aef8 (initializer)
// CI hash: 0x17630 ??__Eg_table207aef8@@YAXXZ
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "BSTScatterTableBase_17630.h"

// The table starts empty as constant data, so the start-up code only registers its destructor.
BSTScatterTableBase<Key27ab80, Value27ab80> g_table207aef8 = {0, 0, 0, 0, reinterpret_cast<BSTScatterTableBase<Key27ab80, Value27ab80>::Entry*>(g_chainEnd207ae98), 0, nullptr};
