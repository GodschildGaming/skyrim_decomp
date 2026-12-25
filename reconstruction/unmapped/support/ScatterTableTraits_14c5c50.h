// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScatterTableTraits_14c5c50, Value_14c5c50, kind, unk08: GUESS(low); stand-ins, the original types are not known
// KeyType, ValueType, EntryType, HashPolicy, StorageType: from the included header, labelled there
#pragma once

#include "../../bscore/BSTScatterTable.h"

#include <cstdint>

// The stored value: a script object with a flag, or a plain number.
struct Value_14c5c50
{
    Value_14c5c50& operator=(const Value_14c5c50& arOther);  // callee at 0x14c7d60, declared only

    std::uint32_t kind;   // 00; 1 for a script object
    std::uint64_t unk08;  // 08; kind 1: the address of a counted BSScript::Object, with a flag in the lowest bit
};
static_assert(sizeof(Value_14c5c50) == 0x10, "Value_14c5c50 size");

// The constructor that fills one place of the table is a function of its own at 0x14c9a20.
template <>
ScatterTableEntry<BSFixedString, Value_14c5c50>::ScatterTableEntry(ScatterTableEntry<BSFixedString, Value_14c5c50>* apNext, const BSFixedString& arKey, const Value_14c5c50& arValue);  // callee at 0x14c9a20, declared only

// The table of 0x14c5c50: from a pooled string to a value of 16 bytes. Its entries lie in a block from the process allocator.
struct ScatterTableTraits_14c5c50
{
    typedef BSFixedString KeyType;
    typedef Value_14c5c50 ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableCRCHash<KeyType> HashPolicy;
    typedef ScatterTableHeapStorage<EntryType> StorageType;
};
