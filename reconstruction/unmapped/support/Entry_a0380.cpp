// Source exposure: mixed (the pinned image listing; community headers through the merged header of MemoryManager).
// Code origin: written from the pinned image listing after the unit of 0xdbf0, which has the same form.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xa0380 g_table_20b64f8 (initializer)
// CI hash: 0xa0380 ??__Eg_table_20b64f8@@YAXXZ
// Adapted bodies: none.
#include "Entry_a0380.h"

// Starts out empty, with room reserved for 512 entries.
ScatterTable_dbf0<Entry_a0380> g_table_20b64f8(512);
