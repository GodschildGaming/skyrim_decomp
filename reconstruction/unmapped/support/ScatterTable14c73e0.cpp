// Source exposure: mixed (the pinned image listing; community headers; names from the 2013 linker map; through BSTScatterTableKernel_12b7770.h, sibling game-code names).
// Code origin: reconstruction from the pinned image listing; it follows this author's own unit for 0x4de970 (unmapped/support/FreeFunction_4de970, in the open pull request 3683, not merged yet) and its twin 0x62bf20 (unmapped/support/ScatterTable62bf20), with another entry type.
// Adapted bodies: the compared destructor and its helpers, from 0x4de970 (unmapped/support/FreeFunction_4de970) and its twin 0x62bf20 (unmapped/support/ScatterTable62bf20)
// Names from the 2013 map are permitted by the 2026-11-22 decision in docs/authorizations.md.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14c73e0 ScatterTable14c73e0::~ScatterTable14c73e0
// CI hash: 0x14c73e0 ??1ScatterTable14c73e0@@QEAA@XZ
#include "ScatterTable14c73e0.h"

// Destroys the value of every used entry and marks the entry unused.
// inline: the destructor at 0x14c73e0 contains this body.
inline void ScatterTable14c73e0::DestroyEntries(EntryType* a_table)
{
    EntryType* entry = a_table;
    std::uint32_t left = uiSize;
    while (left--) {
        if (entry->pNext) {
            Discard_14ca900(&entry->Key, &entry->Value);
            entry->pNext = nullptr;
            entry->Value.~BSFixedString();
        }
        ++entry;
    }
}

// Destroys the entries, gives their block back and leaves the table empty.
ScatterTable14c73e0::~ScatterTable14c73e0()
{
    if (storage.pTable) {
        DestroyEntries(storage.pTable);
        storage.Free();
        uiSize = 0;
        uiFree = 0;
        storage.pTable = nullptr;
        uiLastFree = 0;
    } else {
        uiSize = 0;
        uiFree = 0;
        uiLastFree = 0;
    }
}
