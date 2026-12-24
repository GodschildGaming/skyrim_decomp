// Source exposure: mixed (the pinned image listing; community headers; names from the 2013 linker map; through BSTScatterTableKernel_12b7770.h, sibling game-code names).
// Code origin: reconstruction from the pinned image listing; it follows this author's own unit for 0x4de970 (unmapped/support/FreeFunction_4de970, in the open pull request 3683, not merged yet), with another entry type.
// Names from the 2013 map are permitted by the 2026-11-22 decision in docs/authorizations.md.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ~BSTScatterTableBase: SYMBOLS(tesv-2013-map); the map has destructors of that class, and ScatterTable62bf20 stands for one instance
// ScatterTable62bf20, TableStorage62bf20, Entry62bf20, Traits62bf20, Discard_62f260, DestroyEntries, Free, Release, storage, pSentinel, pTable, unk18, a_key, a_value, a_table, a_block: GUESS(low)
// BSTScatterTableKernel, BSTScatterTableEntry, BSTScatterTableDefaultKVStorage, BSFixedString, MemoryManager: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "../../bscore/BSTScatterTableKernel_12b7770.h"
#include "../../bscore/MemoryManager.h"

// guess: the key is an eight-byte value; this function never reads it.
using Entry62bf20 = BSTScatterTableEntry<std::uint64_t, BSFixedString, BSTScatterTableDefaultKVStorage>;
static_assert(sizeof(Entry62bf20) == 0x18, "Entry62bf20 size");

struct Traits62bf20
{
    using EntryType = Entry62bf20;
};

// Called for each entry before it goes away. The body at 0x62f260 is empty, but its caller passes the key and the value;
// the merged Leaf62f260::Invoke declares no parameters.
// noexcept: the body at 0x62f260 is empty and cannot throw; the exception data of the image opens no entry at this call, its first one is the later allocator setup.
void Discard_62f260(std::uint64_t* a_key, BSFixedString* a_value) noexcept;

// The block of entries a table owns.
class TableStorage62bf20
{
public:
    // Gives the block back and forgets it.
    void Free()
    {
        Release(pTable);
        pTable = nullptr;
    }

    static void Release(void* a_block)
    {
        MemoryManager::Instance().Deallocate(a_block, false);
    }

    std::uint64_t unk18;  // 18 in the table
    Entry62bf20* pTable;  // 20 in the table
};

// A hash table whose entries sit in one block; a null pNext marks an unused entry. The destructor of
// BountyToMiscStatHandler (0x66d9c0) calls this one for its member at 10.
class ScatterTable62bf20 : public BSTScatterTableKernel<Traits62bf20>
{
public:
    ~ScatterTable62bf20();  // compared: 0x62bf20

    void DestroyEntries(EntryType* a_table);

    EntryType* pSentinel;  // 10
    TableStorage62bf20 storage;  // 18
};
static_assert(sizeof(ScatterTable62bf20) == 0x28, "ScatterTable62bf20 size");
static_assert(offsetof(ScatterTable62bf20, storage) == 0x18, "ScatterTable62bf20::storage offset");
