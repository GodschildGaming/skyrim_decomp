// Source exposure: mixed (the pinned image listing; sibling game-code names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// ItemSource1288360, Item1288360, Copy, unk00, text, unk18, unk1C, unk20, unk21, unk28, a_place, a_item: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "../../bscore/BSStringT_10d660.h"

struct Item1288360
{
    std::uint64_t unk00;                                     // 00
    BSStringT<char, -1, DynamicMemoryManagementPol> text;    // 08
    std::int32_t unk18;                                      // 18
    std::int32_t unk1C;                                      // 1C
    bool unk20;                                              // 20
    bool unk21;                                              // 21
    std::uint64_t unk28;                                     // 28
};
static_assert(offsetof(Item1288360, unk18) == 0x18, "number after the text");
static_assert(sizeof(Item1288360) == 0x30, "item size");

class ItemSource1288360
{
public:
    void Copy(Item1288360* a_place, const Item1288360& a_item);  // compared: 0x1288360
};
