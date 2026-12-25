// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers; locations in the FO4 sibling, reported by the origin check and not opened).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScatterTableTraits_63def0, Key_63def0, unk00, unk04, unk08: GUESS(low); stand-ins, the original types are not known
// KeyType, ValueType, EntryType, HashPolicy, StorageType: from the included header, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c30000_6_o2.cpp:264 resembles HashKey (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include "../../bscore/BSTScatterTable.h"

#include <cstdint>

// The key: three numbers.
struct Key_63def0
{
    // Copies one field after the other.
    Key_63def0(const Key_63def0& arOther) : unk00(arOther.unk00), unk04(arOther.unk04), unk08(arOther.unk08)
    {
    }

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
};
static_assert(sizeof(Key_63def0) == 0xC, "Key_63def0 size");

// Hashes the twelve bytes of the key.
inline void HashKey(std::uint32_t& arCRC, const Key_63def0& arKey)
{
    CRC32Calculator::SizeOfSize(arCRC, &arKey, sizeof(arKey));
}

// The table of 0x63def0: a set of 12-byte keys. Its entries lie in a block from the process allocator.
struct ScatterTableTraits_63def0
{
    typedef Key_63def0 KeyType;
    typedef SetValue ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableCRCHash<KeyType> HashPolicy;
    typedef ScatterTableHeapStorage<EntryType> StorageType;
};
