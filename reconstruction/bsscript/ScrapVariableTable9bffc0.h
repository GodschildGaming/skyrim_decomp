// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger layouts; community headers).
// Code origin: follows the merged unmapped/support/ScatterTable_14dc490.h, with another entry; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141700000_c_f4.cpp:7
// ScrapHeap, ScrapHeap::Deallocate: CRASHLOGGER_PDB(59818@2026.10.24); declared in bscore/ScrapHeap_ce01d0.h
// BSFixedString: declared in bscore/BSFixedString.h
// ScrapVariableEntry9bffc0, ScrapVariableTable9bffc0, ScriptValue9bffc0, Clear, Visit, key, value, next, unk00, capacity, freeCount, lastFree, sentinel, heap, entries: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/BSFixedString.h"
#include "../bscore/ScrapHeap_ce01d0.h"

// A script value; it gives up what it holds when it goes away.
class ScriptValue9bffc0
{
public:
    ~ScriptValue9bffc0() { Clear(); }

    void Clear();  // callee at 0x1491a00

    std::uint64_t unk00[2];  // 00
};

// One slot of the table. A slot is in use while next is set.
struct ScrapVariableEntry9bffc0
{
    // Called for every slot in use before it is emptied; it does nothing.
    // noexcept: the target's exception data has no entry at this call, the first one belongs to the next call; the callee is an empty function.
    static void Visit(const BSFixedString& a_key, const ScriptValue9bffc0& a_value) noexcept;  // callee at 0x9c1390

    BSFixedString             key;    // 00
    ScriptValue9bffc0         value;  // 08
    ScrapVariableEntry9bffc0* next;   // 18
};
static_assert(sizeof(ScrapVariableEntry9bffc0) == 0x20, "ScrapVariableEntry9bffc0 size");

// A hash table from names to script values whose slots come from a scrap heap.
class ScrapVariableTable9bffc0
{
public:
    ~ScrapVariableTable9bffc0();

    std::uint32_t                   unk00;      // 00
    std::uint32_t                   capacity;   // 04
    std::uint32_t                   freeCount;  // 08
    std::uint32_t                   lastFree;   // 0C
    const ScrapVariableEntry9bffc0* sentinel;   // 10
    ScrapHeap*                      heap;       // 18
    ScrapVariableEntry9bffc0*       entries;    // 20
};
static_assert(offsetof(ScrapVariableTable9bffc0, heap) == 0x18, "heap offset");
static_assert(sizeof(ScrapVariableTable9bffc0) == 0x28, "ScrapVariableTable9bffc0 size");
