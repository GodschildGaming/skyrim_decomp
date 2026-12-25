// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScatterTableTraits_bd5e60, Value_bd5e60, unk00, unk04, unk08, unk0C, unk10, unk12: GUESS(low); stand-ins, the original types are not known
// KeyType, ValueType, EntryType, HashPolicy, StorageType: from the included header, labelled there
#pragma once

#include "../../bscore/BSTScatterTable.h"

#include <cstdint>

// The stored value. The caller at 0xbd1690 reads its fields one by one from a stream.
struct Value_bd5e60
{
    std::int32_t unk00;   // 00; starts as -1
    std::int32_t unk04;   // 04; starts as -1
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint16_t unk10;  // 10
    std::uint8_t unk12;   // 12
};
static_assert(sizeof(Value_bd5e60) == 0x14, "Value_bd5e60 size");

// The table of 0xbd5e60: from a pooled string to a value of 20 bytes. Its entries lie in a block from a scrap heap.
struct ScatterTableTraits_bd5e60
{
    typedef BSFixedString KeyType;
    typedef Value_bd5e60 ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableCRCHash<KeyType> HashPolicy;
    typedef ScatterTableScrapStorage<EntryType> StorageType;
};
