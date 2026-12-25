// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScatterTableTraits_bd6480, Value_bd6480, unk00, unk30, unk34, Transform_bd6480, Row, translation, rotation, scale, x, y, z, w: GUESS(low); stand-ins, the original types are not known; that the rows are a transform is a guess from their size
// KeyType, ValueType, EntryType, HashPolicy, StorageType: from the included header, labelled there
#pragma once

#include "../../bscore/BSTScatterTable.h"

#include <cstdint>

// A transform as the stream gives it: three rows of four numbers. It is not hkQsTransform, which is aligned to 16 bytes.
struct Transform_bd6480
{
    struct Row
    {
        float x;  // 0
        float y;  // 4
        float z;  // 8
        float w;  // C
    };

    Row translation;  // 00
    Row rotation;     // 10
    Row scale;        // 20
};
static_assert(sizeof(Transform_bd6480) == 0x30, "Transform_bd6480 size");

// The stored value. The caller at 0xbd1690 reads the transform and the two fields behind it from a stream.
struct Value_bd6480
{
    Transform_bd6480 unk00;  // 00
    std::uint32_t unk30;     // 30
    std::uint32_t unk34;     // 34
};
static_assert(sizeof(Value_bd6480) == 0x38, "Value_bd6480 size");

// The table of 0xbd6480: from a pooled string to a value of 56 bytes. Its entries lie in a block from a scrap heap.
struct ScatterTableTraits_bd6480
{
    typedef BSFixedString KeyType;
    typedef Value_bd6480 ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableCRCHash<KeyType> HashPolicy;
    typedef ScatterTableScrapStorage<EntryType> StorageType;
};
