// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScatterTableTraits_636610, Value_636610, unk00, unk08, unk0C, unk10: GUESS(low); stand-ins, the original types are not known
// KeyType, ValueType, EntryType, HashPolicy, StorageType: from the included header, labelled there
#pragma once

#include "../../bscore/BSTScatterTable.h"

#include <cstdint>

// The stored value: what the caller at 0x634210 adds up for one object.
struct Value_636610
{
    void* unk00;          // 00; the pointer that is also the key
    std::uint32_t unk08;  // 08; a count, raised by one for each call
    std::uint32_t unk0C;  // 0C; a sum
    std::uint32_t unk10;  // 10; flags, collected with "or"
};
static_assert(sizeof(Value_636610) == 0x18, "Value_636610 size");

// The table of 0x636610: from a 64-bit number to a value of 24 bytes. Its entries lie in a block from the process allocator.
struct ScatterTableTraits_636610
{
    typedef std::uint64_t KeyType;
    typedef Value_636610 ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableCRCHash<KeyType> HashPolicy;
    typedef ScatterTableHeapStorage<EntryType> StorageType;
};
