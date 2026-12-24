// Source exposure: mixed (the pinned image listing; names from the 2013 linker map symbol file, through the included header).
// Code origin: original reconstruction from the pinned image listing; the table type is the one that the merged unit bsscript/Key322a60.h declares.
// SPDX-License-Identifier: CC0-1.0
// 0x1c5d0 g_table207e298 (initializer)
// CI hash: 0x1c5d0 ??__Eg_table207e298@@YAXXZ
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "BSTScatterTableBase_1c5d0.h"

// The table starts empty as constant data, so the start-up code only registers its destructor.
BSTScatterTableBase<Key322a60, Value322a60> g_table207e298 = {0, 0, 0, 0, reinterpret_cast<BSTScatterTableBase<Key322a60, Value322a60>::Entry*>(g_chainEnd207e288), 0, nullptr};
