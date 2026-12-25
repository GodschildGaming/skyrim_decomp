// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142290000_0_o2.cpp:7
// 0x117b0c0 FxDelegate::CallbackHash::~CallbackHash
// CI hash: 0x117b0c0 ??1CallbackHash@FxDelegate@@QEAA@XZ
// Adapted bodies: FxDelegate::CallbackHash::~CallbackHash follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "FxDelegate_117b0c0.h"

// Destroys the entries in use and frees the table.
FxDelegate::CallbackHash::~CallbackHash()
{
    if (table)
    {
        const std::size_t sizeMask = table->sizeMask;
        for (std::size_t i = 0; i <= sizeMask; ++i)
        {
            CallbackEntry* entry = &table->entries[i];
            if (!entry->IsEmpty())
            {
                entry->~CallbackEntry();
                entry->next = CallbackEntry::kEmpty;
            }
        }
        g_globalHeap->Free(table);
        table = nullptr;
    }
}
