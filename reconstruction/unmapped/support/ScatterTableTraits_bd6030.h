// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScatterTableTraits_bd6030, Key_bd6030, Value_bd6030, text, unk08, unk0C, unk10: GUESS(low); stand-ins, the original types are not known
// KeyType, ValueType, EntryType, HashPolicy, StorageType: from the included header, labelled there
#pragma once

#include "../../bscore/BSTScatterTable.h"

#include <cstdint>

// The key: a class that holds one pooled string. The clean-up code of 0xbd6030 destroys the key through a function that only
// passes on to the string's own destructor, as the generated destructor of such a class does.
struct Key_bd6030
{
    // Two keys are equal when they share one pooled text.
    bool operator==(const Key_bd6030& arOther) const
    {
        return text.value == arOther.text.value;
    }

    BSFixedString text;  // 00
};
static_assert(sizeof(Key_bd6030) == 0x8, "Key_bd6030 size");

// Hashes the handle the key holds, not the text it points to. The key is read as one number, as every key of eight bytes is.
inline void HashKey(std::uint32_t& arCRC, const Key_bd6030& arKey)
{
    CRC32Calculator::SizeOf64(arCRC, reinterpret_cast<const std::uint64_t&>(arKey));
}

// The stored value: a pooled string and three numbers.
struct Value_bd6030
{
    BSFixedString text;   // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
};
static_assert(sizeof(Value_bd6030) == 0x18, "Value_bd6030 size");

// The table of 0xbd6030: from a class with one pooled string to a string with three numbers. Its entries lie in a block from a scrap heap.
struct ScatterTableTraits_bd6030
{
    typedef Key_bd6030 KeyType;
    typedef Value_bd6030 ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableCRCHash<KeyType> HashPolicy;
    typedef ScatterTableScrapStorage<EntryType> StorageType;
};
