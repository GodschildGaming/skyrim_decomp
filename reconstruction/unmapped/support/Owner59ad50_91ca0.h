// Source exposure: mixed (the pinned image listing; through Function_10d6a0.h, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Owner59ad50, unk00, unk08, unk10, unk18, unk20, unk24, unk28: GUESS(low) STANDIN; the class is not identified
#pragma once

#include <cstddef>
#include <cstdint>

#include "Function_10d6a0.h"

// A string, a number and another string.
class Owner59ad50
{
public:
    Owner59ad50();  // callee at 0x59ad50

    Function_10d6a0 unk00;  // 00; the text of a string
    std::uint32_t   unk08;  // 08; guess: length and capacity of that string
    std::int64_t    unk10;  // 10; starts as -1
    Function_10d6a0 unk18;  // 18; the text of another string
    std::uint32_t   unk20;  // 20; guess: length and capacity of that string
    std::uint32_t   unk24;  // 24
    std::uint32_t   unk28;  // 28; starts as 0
};
static_assert(offsetof(Owner59ad50, unk18) == 0x18, "Owner59ad50::unk18 offset");
