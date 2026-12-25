// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x9ab40 g_table3230268 (initializer)
// CI hash: 0x9ab40 ??__Eg_table3230268@@YAXXZ
// 0x9aba0 g_table3230250 (initializer)
// CI hash: 0x9aba0 ??__Eg_table3230250@@YAXXZ
// Adapted bodies: none.
#include "RecordTable_643db0.h"

// Two tables that are built at start-up and freed at exit.
RecordTable_643db0 g_table3230268(6);
RecordTable_643db0 g_table3230250(8);
