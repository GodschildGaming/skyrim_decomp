// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScatterTableTraits_bd6210, Value_bd6210, unk00, unk30, unk60, unk90, unk94, unk95: GUESS(low); stand-ins, the original types are not known
// Transform_bd6480: from the included header ScatterTableTraits_bd6480.h, labelled there
// KeyType, ValueType, EntryType, HashPolicy, StorageType: from the included header, labelled there
#pragma once

#include "../../bscore/BSTScatterTable.h"
#include "ScatterTableTraits_bd6480.h"

#include <cstdint>

// The stored value. The caller at 0xbd1690 reads the three transforms and the three fields behind them from a stream.
struct Value_bd6210
{
    Transform_bd6480 unk00;  // 00
    Transform_bd6480 unk30;  // 30
    Transform_bd6480 unk60;  // 60
    std::uint32_t unk90;     // 90; starts as 0
    std::uint8_t unk94;      // 94; starts as 0
    std::uint8_t unk95;      // 95; starts as 0
};
static_assert(sizeof(Value_bd6210) == 0x98, "Value_bd6210 size");

// The constructor that fills one place of the table is a function of its own at 0xbd9f00.
template <>
ScatterTableEntry<BSFixedString, Value_bd6210>::ScatterTableEntry(ScatterTableEntry<BSFixedString, Value_bd6210>* apNext, const BSFixedString& arKey, const Value_bd6210& arValue);  // callee at 0xbd9f00, declared only

// The table of 0xbd6210: from a pooled string to a value of 152 bytes. Its entries lie in a block from a scrap heap.
struct ScatterTableTraits_bd6210
{
    typedef BSFixedString KeyType;
    typedef Value_bd6210 ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableCRCHash<KeyType> HashPolicy;
    typedef ScatterTableScrapStorage<EntryType> StorageType;
};
