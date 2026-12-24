// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers; names from the 2013 linker map; through BSTScatterTableKernel_12b7770.h, sibling game-code names).
// Code origin: reconstruction from the pinned image listing; it follows this author's own unit for 0x4de970 (unmapped/support/FreeFunction_4de970, in the open pull request 3683, not merged yet) and its twin 0x62bf20 (unmapped/support/ScatterTable62bf20), with another entry type.
// Names from the 2013 map are permitted by the 2026-11-22 decision in docs/authorizations.md.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ~BSTScatterTableBase: SYMBOLS(tesv-2013-map); the map has destructors of that class, and ScatterTable8dd5f0 stands for one instance
// CombatPathManager, CombatPathManager::QueuedPathData, CombatPathManager::QueuedPathData::~QueuedPathData: SYMBOLS(tesv-2013-map); the map has a hash table from CombatPath* to this type
// CombatPath: CRASHLOGGER_PDB(59818@2026.10.24)
// QueuedPathData::unk00, QueuedPathData::unk08, QueuedPathData::unk10: GUESS(low)
// ScatterTable8dd5f0, TableStorage8dd5f0, Entry8dd5f0, Traits8dd5f0, Discard_8ddc40, DestroyEntries, Free, Release, storage, pSentinel, pTable, unk18, a_key, a_value, a_table, a_block: GUESS(low)
// BSTScatterTableKernel, BSTScatterTableEntry, BSTScatterTableDefaultKVStorage, MemoryManager: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTScatterTableKernel_12b7770.h"
#include "../../bscore/MemoryManager.h"

class CombatPath;

// The manager that owns the table. The merged CombatPathT_8ea590.h declares it as CombatPathingManager, a guessed name,
// and has neither this name nor the nested type.
class CombatPathManager
{
public:
    // What the manager keeps for one path. Only its destructor is used here; the members are the three counted
    // pointers that destructor releases.
    struct QueuedPathData
    {
        ~QueuedPathData();  // callee at 0x8dd7a0, declared only

        void* unk00;  // 00
        void* unk08;  // 08
        void* unk10;  // 10
    };
    static_assert(sizeof(QueuedPathData) == 0x18, "QueuedPathData size");
};

using Entry8dd5f0 = BSTScatterTableEntry<CombatPath*, CombatPathManager::QueuedPathData, BSTScatterTableDefaultKVStorage>;
static_assert(sizeof(Entry8dd5f0) == 0x28, "Entry8dd5f0 size");

struct Traits8dd5f0
{
    using EntryType = Entry8dd5f0;
};

// Called for each entry before it goes away. The body at 0x8ddc40 is empty, but its caller passes the key and the value;
// the merged Leaf8ddc40::Invoke declares no parameters.
// noexcept: the body at 0x8ddc40 is empty and cannot throw; the exception data of the image opens no entry at this call, its first one is the later allocator setup.
void Discard_8ddc40(CombatPath** a_key, CombatPathManager::QueuedPathData* a_value) noexcept;

// The block of entries a table owns.
class TableStorage8dd5f0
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
    Entry8dd5f0* pTable;  // 20 in the table
};

// A hash table whose entries sit in one block; a null pNext marks an unused entry. The function at 0x8dc9a0,
// which also clears the pointer to the manager, calls this destructor for the part at 18.
class ScatterTable8dd5f0 : public BSTScatterTableKernel<Traits8dd5f0>
{
public:
    ~ScatterTable8dd5f0();  // compared: 0x8dd5f0

    void DestroyEntries(EntryType* a_table);

    EntryType* pSentinel;  // 10
    TableStorage8dd5f0 storage;  // 18
};
static_assert(sizeof(ScatterTable8dd5f0) == 0x28, "ScatterTable8dd5f0 size");
static_assert(offsetof(ScatterTable8dd5f0, storage) == 0x18, "ScatterTable8dd5f0::storage offset");
