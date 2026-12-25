// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScatterTableTraits_62b390, Key_62b390, unk00, unk04: GUESS(low); stand-ins, the original types are not known
// KeyType, ValueType, EntryType, HashPolicy, StorageType: from the included header, labelled there
#pragma once

#include "../../bscore/BSTScatterTable.h"

#include <cstdint>

// The key: eight bytes with a comparison of their own.
struct Key_62b390
{
    // The accepted unit of 0x632c40 (reconstruction/unmapped/leaves/Unk632c40_632c40.cpp) has the comparison's body.
    bool operator==(const Key_62b390& arOther) const;  // callee at 0x632c40, declared only

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(Key_62b390) == 0x8, "Key_62b390 size");

// Hashes the eight bytes of the key as one 64-bit number.
inline void HashKey(std::uint32_t& arCRC, const Key_62b390& arKey)
{
    CRC32Calculator::SizeOf64(arCRC, reinterpret_cast<const std::uint64_t&>(arKey));
}

// The table of 0x62b390: from an eight-byte key to a pooled string. Its entries lie in a block from the process allocator.
struct ScatterTableTraits_62b390
{
    typedef Key_62b390 KeyType;
    typedef BSFixedString ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableCRCHash<KeyType> HashPolicy;
    typedef ScatterTableHeapStorage<EntryType> StorageType;
};
