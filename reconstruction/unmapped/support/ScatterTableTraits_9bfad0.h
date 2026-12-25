// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScatterTableTraits_9bfad0, Value_9bfad0, kind, object, number, unk08, unk10, unk18: GUESS(low); stand-ins, the original types are not known
// BSScript::Object, SharedObject630200: from the included header bscore/CountedReference.h, labelled there
// KeyType, ValueType, EntryType, HashPolicy, StorageType: from the included header, labelled there
#pragma once

#include "../../bscore/BSTScatterTable.h"
#include "../../bscore/CountedReference.h"

#include <cstdint>

// The stored value: a script object with two more counted objects, or a plain number.
struct Value_9bfad0
{
    Value_9bfad0& operator=(const Value_9bfad0& arOther);  // callee at 0x9c01e0, declared only

    std::uint32_t kind;  // 00; 1 for a script object
    union
    {
        BSScript::Object* object;  // kind 1
        std::uint64_t number;      // the other kinds
    } unk08;                    // 08
    SharedObject630200* unk10;  // 10; used by kind 1 only
    SharedObject630200* unk18;  // 18; used by kind 1 only
};
static_assert(sizeof(Value_9bfad0) == 0x20, "Value_9bfad0 size");

// The constructor that fills one place of the table is a function of its own at 0x9c0d30.
template <>
ScatterTableEntry<std::uint64_t, Value_9bfad0>::ScatterTableEntry(ScatterTableEntry<std::uint64_t, Value_9bfad0>* apNext, const std::uint64_t& arKey, const Value_9bfad0& arValue);  // callee at 0x9c0d30, declared only

// The table of 0x9bfad0: from a 64-bit number to a value of 32 bytes. Its entries lie in a block from the process allocator.
struct ScatterTableTraits_9bfad0
{
    typedef std::uint64_t KeyType;
    typedef Value_9bfad0 ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableCRCHash<KeyType> HashPolicy;
    typedef ScatterTableHeapStorage<EntryType> StorageType;
};
