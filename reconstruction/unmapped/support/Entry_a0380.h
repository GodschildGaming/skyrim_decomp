// Source exposure: mixed (the pinned image listing; community headers through the merged header of MemoryManager).
// Code origin: written from the pinned image listing after the unit of 0xdbf0, which has the same form.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Entry_a0380, RefCounted_a0380, key, next, g_table_20b64f8: GUESS(low) STANDIN; the element type is unknown
#pragma once
#include <cstddef>
#include <cstdint>
#include "../../unmapped/support/ScatterTable_dbf0.h"

class RefCounted_a0380;

struct Entry_a0380
{
    RefCounted_a0380* key;  // 00; the entry holds a reference
    Entry_a0380* next;       // 08
};
static_assert(sizeof(Entry_a0380) == 0x10, "entry size");
static_assert(offsetof(ScatterTable_dbf0<Entry_a0380>, entries) == 0x20, "entries offset");

// Used by the functions at 0x6676f0, 0x669850 and 0x66c370.
extern ScatterTable_dbf0<Entry_a0380> g_table_20b64f8;
