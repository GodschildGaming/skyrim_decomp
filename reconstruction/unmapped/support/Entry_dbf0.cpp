// Source exposure: mixed (the pinned image listing; community headers through the merged header of MemoryManager).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdbf0 g_table_2077e78 (initializer)
// CI hash: 0xdbf0 ??__Eg_table_2077e78@@YAXXZ
// Adapted bodies: none.
#include "Entry_dbf0.h"

// Starts out empty, with room reserved for 512 entries.
ScatterTable_dbf0<Entry_dbf0> g_table_2077e78(512);
