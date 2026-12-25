// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScatterTableTraits_9b6170, Value_9b6170, object, text08, text10: GUESS(low); stand-ins, the original types are not known
// KeyType, ValueType, EntryType, HashPolicy, StorageType: from the included header, labelled there
#pragma once

#include "../../bscore/BSTScatterTable.h"
#include "../../bscore/CountedReference.h"

#include <cstdint>

// The stored value: a counted pointer and two pooled strings.
struct Value_9b6170
{
    SharedReference630200 object;  // 00
    BSFixedString text08;          // 08
    BSFixedString text10;          // 10
};
static_assert(sizeof(Value_9b6170) == 0x18, "Value_9b6170 size");

// The constructor that fills one place of the table is a function of its own at 0x9b74a0,
// reconstructed as Function9b74a0 in FreeFunction_9b74a0.cpp.
template <>
ScatterTableEntry<std::uint32_t, Value_9b6170>::ScatterTableEntry(ScatterTableEntry<std::uint32_t, Value_9b6170>* apNext, const std::uint32_t& arKey, const Value_9b6170& arValue);  // callee at 0x9b74a0, declared only

// The table of 0x9b6170: from a 32-bit number to a counted pointer with two strings. Its entries lie in a block from the process allocator.
struct ScatterTableTraits_9b6170
{
    typedef std::uint32_t KeyType;
    typedef Value_9b6170 ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableCRCHash<KeyType> HashPolicy;
    typedef ScatterTableHeapStorage<EntryType> StorageType;
};
