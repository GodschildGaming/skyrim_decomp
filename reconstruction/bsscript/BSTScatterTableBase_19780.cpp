// Source exposure: mixed (the pinned image listing; names from the 2013 linker map symbol file, through the included header).
// Code origin: original reconstruction from the pinned image listing; the table type is the one that the merged unit bsscript/Key29c9a0.h declares.
// SPDX-License-Identifier: CC0-1.0
// 0x19780 g_table207b6c0 (initializer)
// CI hash: 0x19780 ??__Eg_table207b6c0@@YAXXZ
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "BSTScatterTableBase_19780.h"

// The table starts empty as constant data, so the start-up code only registers its destructor.
BSTScatterTableBase<Key29c9a0, Value29c9a0> g_table207b6c0 = {0, 0, 0, 0, reinterpret_cast<BSTScatterTableBase<Key29c9a0, Value29c9a0>::Entry*>(g_chainEnd207b684), 0, nullptr};
