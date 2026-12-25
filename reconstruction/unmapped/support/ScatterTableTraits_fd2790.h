// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScatterTableTraits_fd2790, Named_fd2790, Entry_fd2790, Entry_fd2790::Key, Entry_fd2790::Value, Entry_fd2790::pNext, pName, unk00: GUESS(low); stand-ins, the original types are not known
// KeyType, ValueType, EntryType, HashPolicy, StorageType: from the included header, labelled there
#pragma once

#include "../../bscore/BSTScatterTable.h"

#include <cstdint>

// The object the value points to; only its name is seen here.
struct Named_fd2790
{
    std::uint64_t unk00[2];  // 00
    const char* pName;       // 10
};

// One place of the table. The value comes first, and the key is the name the value itself keeps, not the argument.
struct Entry_fd2790
{
    // NOTE: the value is read without a null test, as in the original.
    Entry_fd2790(Entry_fd2790* apNext, const char* const&, Named_fd2790* const& arValue)
        : Value(arValue), Key(Value->pName), pNext(apNext)
    {
    }

    // The key this place holds.
    const char* const& GetKey() const
    {
        return Key;
    }

    // Replaces the value of a key that is already stored. The key stays the old value's name.
    void Assign(Named_fd2790* const& arValue)
    {
        Value = arValue;
    }

    Named_fd2790* Value;  // 00
    const char* Key;      // 08
    Entry_fd2790* pNext;  // 10
};
static_assert(sizeof(Entry_fd2790) == 0x18, "Entry_fd2790 size");

// The table of 0xfd2790: from a pointer to a text to a pointer to a named object. Its entries lie in a block from the process allocator.
struct ScatterTableTraits_fd2790
{
    typedef const char* KeyType;
    typedef Named_fd2790* ValueType;
    typedef Entry_fd2790 EntryType;
    typedef ScatterTableTextHash HashPolicy;
    typedef ScatterTableHeapStorage<EntryType> StorageType;
};
