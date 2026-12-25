// Source exposure: mixed (compared functions from the pinned image; CrashLogger PDB names; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScatterTableTraits_14a7e20, text, number: GUESS(low)
// Argument::type, Argument::value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSScript::ByteCode::Argument: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; it also has a scrap-heap table from pooled strings to this class
// KeyType, ValueType, EntryType, HashPolicy, StorageType: from the included header, labelled there
#pragma once

#include "../../bscore/BSTScatterTable.h"

#include <cstdint>

namespace BSScript
{
    namespace ByteCode
    {
// The payload lies right behind the 32-bit type although it can hold a pointer.
#pragma pack(push, 4)
        // An argument of a script instruction. The merged units bsscript/Argument_*.cpp have its accessors.
        class Argument
        {
        public:
            Argument& operator=(const Argument& a_other);  // callee at 0x14a2080, declared only

            std::uint32_t type;  // 0
            union
            {
                const char* text;     // the pooled string of the types 1 and 2
                std::int32_t number;  // the number of the other types
            } value;  // 4
        };
#pragma pack(pop)
        static_assert(sizeof(Argument) == 0xC, "Argument size");
    }
}

// The constructor that fills one place of the table is a function of its own at 0x14a8690.
template <>
ScatterTableEntry<BSFixedString, BSScript::ByteCode::Argument>::ScatterTableEntry(ScatterTableEntry<BSFixedString, BSScript::ByteCode::Argument>* apNext, const BSFixedString& arKey, const BSScript::ByteCode::Argument& arValue);  // callee at 0x14a8690, declared only

// The table of 0x14a7e20: from a pooled string to an instruction argument. Its entries lie in a block from a scrap heap.
struct ScatterTableTraits_14a7e20
{
    typedef BSFixedString KeyType;
    typedef BSScript::ByteCode::Argument ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableCRCHash<KeyType> HashPolicy;
    typedef ScatterTableScrapStorage<EntryType> StorageType;
};
