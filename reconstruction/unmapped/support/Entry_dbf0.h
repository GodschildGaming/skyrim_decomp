// Source exposure: mixed (the pinned image listing; community headers through the merged header of MemoryManager).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Entry_dbf0, key, value, next, g_table_2077e78: GUESS(low) STANDIN; the element type is unknown
#pragma once
#include <cstddef>
#include <cstdint>
#include "../../unmapped/support/ScatterTable_dbf0.h"

struct Entry_dbf0
{
    std::uint32_t key;    // 00
    std::uint32_t value;  // 04
    Entry_dbf0* next;     // 08
};
static_assert(sizeof(Entry_dbf0) == 0x10, "entry size");
static_assert(offsetof(ScatterTable_dbf0<Entry_dbf0>, entries) == 0x20, "entries offset");

// Used by TESDataHandler::ConstructObjectList at 0x1c0c70 and by the function at 0x1c7ea0.
extern ScatterTable_dbf0<Entry_dbf0> g_table_2077e78;
