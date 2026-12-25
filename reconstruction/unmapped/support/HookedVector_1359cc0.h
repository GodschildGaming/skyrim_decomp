// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the item types are written from the pinned image listing; the vector and its destructor are the template of the merged unit unmapped/support/HookedVector_12735a0, included unchanged.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none in this file; HookedVector::~HookedVector comes from the included header HookedVector_12735a0.h
// ItemAC78, Item130, Item68, InlineList1390c40: GUESS(low) STANDIN; the size of each item, and the members its destructor shows
// base, part59A8, part5F50, partA350, list, text08, text38, block, entryCount, inlineEntries, unk00, unk28, unk58, unk5F58, unkA358: GUESS(low)
// HookedVector, Item59A8, Item5A8, Obj126df90, Obj126dfc0, Buffer1390cc0: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "Buffer1390cc0.h"
#include "HookedVector_12735a0.h"
#include "Obj126df90.h"
#include "Obj126dfc0.h"

// An item made of an Item59A8 and three more members with destructors of their own.
struct ItemAC78
{
    Item59A8      base;                 // 0000
    Item5A8       part59A8;             // 59A8
    Obj126df90    part5F50;             // 5F50
    std::uint64_t unk5F58[0x43F8 / 8];  // 5F58
    Obj126dfc0    partA350;             // A350
    std::uint64_t unkA358[0x920 / 8];   // A358
};
static_assert(offsetof(ItemAC78, part59A8) == 0x59A8, "ItemAC78::part59A8 offset");
static_assert(offsetof(ItemAC78, part5F50) == 0x5F50, "ItemAC78::part5F50 offset");
static_assert(offsetof(ItemAC78, partA350) == 0xA350, "ItemAC78::partA350 offset");
static_assert(sizeof(ItemAC78) == 0xAC78, "the distance between two items");

// A list that keeps up to eight entries in place and more of them in a block from the hooks. An entry is 0x20 bytes long and holds,
// at 0x10, an object and the function that releases it.
struct InlineList1390c40
{
    ~InlineList1390c40();  // callee at 0x1390c40, declared only

    void*         block[3];             // 000, the block and its two ends
    std::uint64_t entryCount;           // 018, the entries in place are released by this count
    std::uint64_t inlineEntries[8][4];  // 020
};
static_assert(sizeof(InlineList1390c40) == 0x120, "InlineList1390c40 size");

// An item with one such list.
struct Item130
{
    std::uint64_t     unk00[2];  // 000
    InlineList1390c40 list;      // 010
};
static_assert(offsetof(Item130, list) == 0x10, "Item130::list offset");
static_assert(sizeof(Item130) == 0x130, "the distance between two items");

// An item with two buffers.
struct Item68
{
    std::uint64_t  unk00;     // 00
    Buffer1390cc0  text08;    // 08
    std::uint64_t  unk28[2];  // 28
    Buffer1390cc0  text38;    // 38
    std::uint64_t  unk58[2];  // 58
};
static_assert(offsetof(Item68, text08) == 0x08, "Item68::text08 offset");
static_assert(offsetof(Item68, text38) == 0x38, "Item68::text38 offset");
static_assert(sizeof(Item68) == 0x68, "the distance between two items");
