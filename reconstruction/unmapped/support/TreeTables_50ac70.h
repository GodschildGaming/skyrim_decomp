// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// TreeTables_50ac70, TreeArray50ac70, KeyTable50ac70, NameTable50ac70, entries, count, firstTable, secondTable: GUESS(low) STANDIN
// unk00, unk18: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/pathfinding/FlyHoverGoals_4f6700.h"

// An array whose elements need no clean-up.
struct TreeArray50ac70 : public BSTArrayAllocator
{
    ~TreeArray50ac70()
    {
        if (data) {
            Deallocate();
            count.size = 0;
        }
    }

    BSTArraySize count;  // 10
};
static_assert(sizeof(TreeArray50ac70) == 0x18, "TreeArray50ac70 size");

// A hash table; only its clean-up is declared.
struct NameTable50ac70
{
    ~NameTable50ac70();  // callee at 0x50d250

    std::uint64_t unk00[6];  // 00
};

// Another hash table; only its clean-up is declared.
struct KeyTable50ac70
{
    ~KeyTable50ac70();  // callee at 0x50d310

    std::uint64_t unk00[6];  // 00
};

// An array and two hash tables that belong together.
class TreeTables_50ac70
{
public:
    ~TreeTables_50ac70();

    TreeArray50ac70 entries;      // 00
    std::uint64_t   unk18;        // 18
    NameTable50ac70 firstTable;   // 20
    KeyTable50ac70  secondTable;  // 50
};
static_assert(offsetof(TreeTables_50ac70, firstTable) == 0x20, "firstTable offset");
static_assert(offsetof(TreeTables_50ac70, secondTable) == 0x50, "secondTable offset");
