// Source exposure: mixed (community declarations; the pinned image listing; names from the 2013 linker map symbol file, through the included header).
// Code origin: original reconstruction from the pinned image listing; the table template comes from ScatterTable62c000.h, part of the same change.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ItemTable_63c8a0, ItemTable_63c8a0::KillTable, Item63c8a0, Item63c8a0::unk00, Entry63c8a0, Entry63c8a0::Clear, Entry63c8a0::item, Entry63c8a0::next, VisitEntry63c8a0, a_key, a_value, a_visit: GUESS(low); the item type is unknown, and the callee gets the same item as key and as value
#pragma once

#include <cstdint>

#include "ScatterTable62c000.h"

struct Item63c8a0
{
    std::uint64_t unk00[2];  // 00
};

struct Entry63c8a0
{
    // Visits the item, which is its own key, and marks the entry as unused.
    template <class Visitor>
    void Clear(Visitor& a_visit)
    {
        a_visit(&item, &item);
        next = nullptr;
    }

    Item63c8a0   item;  // 00
    Entry63c8a0* next;  // 10; null while the entry is unused
};
static_assert(sizeof(Entry63c8a0) == 0x18, "the step between two entries");

// noexcept: the image keeps no unwind entry for this call; the callee does nothing.
void VisitEntry63c8a0(Item63c8a0* a_key, Item63c8a0* a_value) noexcept;  // callee at 0x63d4a0

struct ItemTable_63c8a0 : ScatterTable62c000<Entry63c8a0>
{
    // noexcept: the image ends the program if giving the storage back throws.
    void KillTable() noexcept;  // compared: 0x63c8a0
};
