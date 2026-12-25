// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScatterTableTraits_1095730, Object_1095730, uiRefCount, unk08: GUESS(low); stand-ins, the original types are not known
// KeyType, ValueType, EntryType, HashPolicy, StorageType: from the included header, labelled there
#pragma once

#include "../../bscore/BSTScatterTable.h"
#include "../../bscore/CountedReference.h"

#include <cstdint>

// The object the value points to.
struct Object_1095730
{
    ~Object_1095730();  // callee at 0x10a0ea0, declared only

    // volatile: changed only through the interlocked intrinsics
    volatile long uiRefCount;  // 00
    std::uint64_t unk08[74];   // 08
};
static_assert(sizeof(Object_1095730) == 0x258, "the size the release gives");

// The table of 0x1095730: from a 64-bit number to a counted pointer. Its entries lie inside the table itself.
struct ScatterTableTraits_1095730
{
    typedef std::uint64_t KeyType;
    typedef CountedReference<Object_1095730> ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableCRCHash<KeyType> HashPolicy;
    typedef ScatterTableFixedStorage<EntryType, 0x80> StorageType;
};
