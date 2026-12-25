// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScatterTableTraits_7664b0, Value_7664b0, unk00, unk04, unk08, unk0C: GUESS(low); stand-ins, the original types are not known
// KeyType, ValueType, EntryType, HashPolicy, StorageType: from the included header, labelled there
#pragma once

#include "../../bscore/BSTScatterTable.h"

#include <cstdint>

// The stored value. What its fields mean is not known.
struct Value_7664b0
{
    // Copies one field after the other.
    Value_7664b0(const Value_7664b0& arOther) : unk00(arOther.unk00), unk04(arOther.unk04), unk08(arOther.unk08), unk0C(arOther.unk0C)
    {
    }

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
};
static_assert(sizeof(Value_7664b0) == 0x10, "Value_7664b0 size");

// The table of 0x7664b0: from a 64-bit number to a value of 16 bytes. Its entries lie in a block from the process allocator.
struct ScatterTableTraits_7664b0
{
    typedef std::uint64_t KeyType;
    typedef Value_7664b0 ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableCRCHash<KeyType> HashPolicy;
    typedef ScatterTableHeapStorage<EntryType> StorageType;
};
