// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScatterTableTraits_4de2e0, Key_4de2e0, unk00, unk04: GUESS(low); stand-ins, the original types are not known
// KeyType, ValueType, EntryType, HashPolicy, StorageType: from the included header, labelled there
#pragma once

#include "../../bscore/BSTScatterTable.h"
#include "../../bscore/CountedReference.h"

#include <cstdint>

// The key: two numbers.
struct Key_4de2e0
{
    // Copies one field after the other.
    Key_4de2e0(const Key_4de2e0& arOther) : unk00(arOther.unk00), unk04(arOther.unk04)
    {
    }

    // Equal when both numbers are.
    bool operator==(const Key_4de2e0& arOther) const
    {
        return unk00 == arOther.unk00 && unk04 == arOther.unk04;
    }

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(Key_4de2e0) == 0x8, "Key_4de2e0 size");

// Hashes the eight bytes of the key as one 64-bit number.
inline void HashKey(std::uint32_t& arCRC, const Key_4de2e0& arKey)
{
    CRC32Calculator::SizeOf64(arCRC, reinterpret_cast<const std::uint64_t&>(arKey));
}

// The table of 0x4de2e0: from a pair of numbers to a counted pointer. Its entries lie in a block from the process allocator.
struct ScatterTableTraits_4de2e0
{
    typedef Key_4de2e0 KeyType;
    typedef CountedReference<VirtualCountedObject> ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableCRCHash<KeyType> HashPolicy;
    typedef ScatterTableHeapStorage<EntryType> StorageType;
};
