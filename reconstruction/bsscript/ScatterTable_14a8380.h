// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x14a8220 (reconstruction/bsscript/CompiledScriptLoader_14a8220.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScrapHeap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ScrapHeap::Deallocate: CRASHLOGGER_PDB(59818@2026.10.24)
// ScatterTable_14a8380, Entry_14a8380, DestroyPair, a_value, a_ptr, key, value, next, unk00, unk10, capacity, freeCount, lastFree, heap, entries: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"

class ScrapHeap
{
public:
    void Deallocate(void* a_ptr);
};

struct Entry_14a8380
{
    // Called for the pair of each used slot; declared only.
    // noexcept: the callee at 0x14a8770 is an empty function (unmapped/leaves/Leaf14a8770), so it cannot throw. There is
    // no terminate state here: the target's exception data has its first entry at the later heap call.
    void DestroyPair(BSFixedString& a_value) noexcept;

    BSFixedString        key;    // 00
    BSFixedString        value;  // 08
    const Entry_14a8380* next;   // 10; null while the slot is free
};
static_assert(sizeof(Entry_14a8380) == 0x18, "Entry_14a8380 size");

// A chained hash table from string to string whose slots come from a scratch heap.
class ScatterTable_14a8380
{
public:
    ~ScatterTable_14a8380();  // compared: 0x14a8380

    std::uint32_t  unk00;      // 00
    std::uint32_t  capacity;   // 04
    std::uint32_t  freeCount;  // 08
    std::uint32_t  lastFree;   // 0C
    std::uint64_t  unk10;      // 10
    ScrapHeap*     heap;       // 18
    Entry_14a8380* entries;    // 20
};
static_assert(offsetof(ScatterTable_14a8380, entries) == 0x20, "ScatterTable_14a8380::entries offset");
