// Source exposure: mixed (the pinned image listing; community headers; names from the 2013 linker map; through BSTScatterTableKernel_12b7770.h, sibling game-code names).
// Code origin: reconstruction from the pinned image listing; it follows this author's own unit for 0x4de970 (unmapped/support/FreeFunction_4de970, in the open pull request 3683, not merged yet) and its twin 0x62bf20 (unmapped/support/ScatterTable62bf20), with another entry type.
// Names from the 2013 map are permitted by the 2026-11-22 decision in docs/authorizations.md.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ~BSTScatterTableBase: SYMBOLS(tesv-2013-map); the map has destructors of that class, and ScatterTable14c73e0 stands for one instance
// ScatterTable14c73e0, TableStorage14c73e0, Entry14c73e0, Traits14c73e0, Discard_14ca900, DestroyEntries, Free, Release, storage, pSentinel, pTable, unk18, a_key, a_value, a_table, a_block: GUESS(low)
// BSTScatterTableKernel, BSTScatterTableEntry, BSTScatterTableDefaultKVStorage, BSFixedString, MemoryManager: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "../../bscore/BSTScatterTableKernel_12b7770.h"
#include "../../bscore/MemoryManager.h"

// guess: the key is an eight-byte value; this function never reads it.
using Entry14c73e0 = BSTScatterTableEntry<std::uint64_t, BSFixedString, BSTScatterTableDefaultKVStorage>;
static_assert(sizeof(Entry14c73e0) == 0x18, "Entry14c73e0 size");

struct Traits14c73e0
{
    using EntryType = Entry14c73e0;
};

// Called for each entry before it goes away. The body at 0x14ca900 is empty, but its caller passes the key and the value;
// the merged Leaf14ca900::Invoke declares no parameters.
// noexcept: the body at 0x14ca900 is empty and cannot throw; the exception data of the image opens no entry at this call, its first one is the later allocator setup.
void Discard_14ca900(std::uint64_t* a_key, BSFixedString* a_value) noexcept;

// The block of entries a table owns.
class TableStorage14c73e0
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
    Entry14c73e0* pTable;  // 20 in the table
};

// A hash table whose entries sit in one block; a null pNext marks an unused entry. The function at 0x14afeb0,
// which stores the virtual tables of BSScript::Internal::VirtualMachine, calls this destructor for the part at 190.
class ScatterTable14c73e0 : public BSTScatterTableKernel<Traits14c73e0>
{
public:
    ~ScatterTable14c73e0();  // compared: 0x14c73e0

    void DestroyEntries(EntryType* a_table);

    EntryType* pSentinel;  // 10
    TableStorage14c73e0 storage;  // 18
};
static_assert(sizeof(ScatterTable14c73e0) == 0x28, "ScatterTable14c73e0 size");
static_assert(offsetof(ScatterTable14c73e0, storage) == 0x18, "ScatterTable14c73e0::storage offset");
