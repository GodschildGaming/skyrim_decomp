// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScatterTableTraits_10688d0, Value_10688d0, object, numbers, Numbers_10688d0, unk00, unk04, unk08, unk0C, unk10, unk14, unk18, unk1C, unk20: GUESS(low); stand-ins, the original types are not known
// KeyType, ValueType, EntryType, HashPolicy, StorageType: from the included header, labelled there
#pragma once

#include "../../bscore/BSTScatterTable.h"
#include "../../bscore/CountedReference.h"

#include <cstdint>

// Nine numbers of the stored value. What they mean is not known.
struct Numbers_10688d0
{
    // Copies one field after the other.
    Numbers_10688d0(const Numbers_10688d0& arOther) : unk00(arOther.unk00), unk04(arOther.unk04), unk08(arOther.unk08), unk0C(arOther.unk0C), unk10(arOther.unk10), unk14(arOther.unk14), unk18(arOther.unk18), unk1C(arOther.unk1C), unk20(arOther.unk20)
    {
    }

    // Assigns one field after the other.
    Numbers_10688d0& operator=(const Numbers_10688d0& arOther)
    {
        unk00 = arOther.unk00;
        unk04 = arOther.unk04;
        unk08 = arOther.unk08;
        unk0C = arOther.unk0C;
        unk10 = arOther.unk10;
        unk14 = arOther.unk14;
        unk18 = arOther.unk18;
        unk1C = arOther.unk1C;
        unk20 = arOther.unk20;
        return *this;
    }

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
    std::uint32_t unk20;  // 20
};
static_assert(sizeof(Numbers_10688d0) == 0x24, "Numbers_10688d0 size");

// The stored value: a counted pointer and nine numbers.
struct Value_10688d0
{
    AttachedReference<DeleteThisObject> object;  // 00
    Numbers_10688d0 numbers;                     // 08
};
static_assert(sizeof(Value_10688d0) == 0x30, "Value_10688d0 size");

// The table of 0x10688d0: from a 64-bit number to a counted pointer with nine numbers. Its entries lie in a block from the process allocator.
struct ScatterTableTraits_10688d0
{
    typedef std::uint64_t KeyType;
    typedef Value_10688d0 ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableCRCHash<KeyType> HashPolicy;
    typedef ScatterTableHeapStorage<EntryType> StorageType;
};
