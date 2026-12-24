// Source exposure: mixed (the pinned image listing; names from the 2013 linker map symbol file, through the included header).
// Code origin: original reconstruction from the pinned image listing; the table type is the one that the merged unit bsscript/Key31ad00.h declares.
// SPDX-License-Identifier: CC0-1.0
// 0x1c360 g_table207bf08 (initializer)
// CI hash: 0x1c360 ??__Eg_table207bf08@@YAXXZ
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "BSTScatterTableBase_1c360.h"

// The table starts empty as constant data, so the start-up code only registers its destructor.
BSTScatterTableBase<Key31ad00, Value31ad00> g_table207bf08 = {0, 0, 0, 0, reinterpret_cast<BSTScatterTableBase<Key31ad00, Value31ad00>::Entry*>(g_chainEnd207bee8), 0, nullptr};
