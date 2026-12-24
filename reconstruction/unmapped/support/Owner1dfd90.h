// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged twin 0xa7c040.
// SPDX-License-Identifier: CC0-1.0
// Owner1dfd90, Owner1dfd90::~Owner1dfd90, Item1dfd90, unk00, unk08, unk10, item: GUESS(low) STANDIN; the owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

// guess: the contents are unknown; the size is the one given to the sized delete.
struct Item1dfd90
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(Item1dfd90) == 0x18, "Item1dfd90 size");

class Owner1dfd90
{
public:
    ~Owner1dfd90();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Item1dfd90*   item;   // 10
};
static_assert(offsetof(Owner1dfd90, item) == 0x10, "item offset");
