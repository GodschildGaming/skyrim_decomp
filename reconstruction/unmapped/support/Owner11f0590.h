// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin leaves/BSTArrayMemberCtors_02.cpp and checked against the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Owner11f0590, SingletonBase_11f1f60, Table11f0590, g_sentinel20d3ff0, array, table, unk00, unk0C, unk10, unk14, sentinel, unk20, entries: GUESS(low) STANDIN; original owner is unknown
// gClearLeaf11f1f60: GUESS(low); from unmapped/leaves/ClearLeaf11f1f60.h, the global the base class keeps its instance in
// BSTArray: GUESS(low) STANDIN; from leaves/BSTArrayMemberCtors_02.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../leaves/BSTArrayMemberCtors_02.h"
#include "../leaves/ClearLeaf11f1f60.h"

extern std::uint8_t g_sentinel20d3ff0[];  // the end marker of the table's chains

// Remembers the one instance while it lives.
class SingletonBase_11f1f60
{
public:
    SingletonBase_11f1f60() { gClearLeaf11f1f60 = this; }
    ~SingletonBase_11f1f60();  // callee at 0x11f1f60
};

// An empty hash table.
struct Table11f0590
{
    Table11f0590() : unk0C(0), unk10(0), unk14(0), sentinel(g_sentinel20d3ff0), entries(nullptr) {}

    std::uint8_t unk00[0x0C];  // 00
    std::uint32_t unk0C;       // 0C
    std::uint32_t unk10;       // 10
    std::uint32_t unk14;       // 14
    void* sentinel;            // 18
    std::uint64_t unk20;       // 20
    void* entries;             // 28
};
static_assert(offsetof(Table11f0590, unk0C) == 0x0C, "Table11f0590 unk0C offset");
static_assert(offsetof(Table11f0590, entries) == 0x28, "Table11f0590 entries offset");

class Owner11f0590 : public SingletonBase_11f1f60
{
public:
    Owner11f0590();  // compared: 0x11f0590

    BSTArrayMemberCtors_02_ns::BSTArray array;  // 00
    Table11f0590 table;                         // 18
};
static_assert(sizeof(Owner11f0590) == 0x48, "Owner11f0590 size");
