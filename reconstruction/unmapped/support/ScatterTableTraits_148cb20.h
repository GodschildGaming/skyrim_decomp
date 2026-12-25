// Source exposure: mixed (compared functions from the pinned image; CrashLogger PDB names; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScatterTableTraits_148cb20, Key_148cb20, text, SimpleValue::type, SimpleValue::unk02, SimpleValue::value, SimpleValue::elements: GUESS(low); stand-ins, the original key type is not known
// BSScript::BoundScript::SimpleValue: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; it names functions of the class, not the two copy functions here
// KeyType, ValueType, EntryType, HashPolicy, StorageType: from the included header, labelled there
#pragma once

#include "../../bscore/BSTScatterTable.h"

#include <cstdint>

// The key: a class that holds one pooled string. The clean-up code of 0x148cb20 destroys the key through a function that only
// passes on to the string's own destructor, as the generated destructor of such a class does.
struct Key_148cb20
{
    // Two keys are equal when they share one pooled text.
    bool operator==(const Key_148cb20& arOther) const
    {
        return text.value == arOther.text.value;
    }

    BSFixedString text;  // 00
};
static_assert(sizeof(Key_148cb20) == 0x8, "Key_148cb20 size");

// Hashes the handle the key holds, not the text it points to. The key is read as one number, as every key of eight bytes is.
inline void HashKey(std::uint32_t& arCRC, const Key_148cb20& arKey)
{
    CRC32Calculator::SizeOf64(arCRC, reinterpret_cast<const std::uint64_t&>(arKey));
}

namespace BSScript
{
    namespace BoundScript
    {
        // A typed value of a bound script. The merged units bsscript/SimpleValue_*.cpp have its accessors.
        class SimpleValue
        {
        public:
            SimpleValue(const SimpleValue& a_other);             // callee at 0x1497140, declared only
            SimpleValue& operator=(const SimpleValue& a_other);  // callee at 0x1497290, declared only

            std::uint16_t type;   // 00
            std::uint16_t unk02;  // 02
            std::uint64_t value;  // 08; a number, a handle or a pooled string; an element count for the types 0B to 0F
            void* elements;       // 10; the elements of the types 0B to 0F
        };
        static_assert(sizeof(SimpleValue) == 0x18, "SimpleValue size");
    }
}

// The table of 0x148cb20: from a class with one pooled string to a bound script value. Its entries lie in a block from a scrap heap.
struct ScatterTableTraits_148cb20
{
    typedef Key_148cb20 KeyType;
    typedef BSScript::BoundScript::SimpleValue ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableCRCHash<KeyType> HashPolicy;
    typedef ScatterTableScrapStorage<EntryType> StorageType;
};
