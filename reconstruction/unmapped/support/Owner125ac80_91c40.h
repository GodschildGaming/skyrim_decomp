// Source exposure: mixed (the pinned image listing; through Function_10d6a0.h, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Owner125ac80, unk00, unk04, unk08, unk10, unk18, unk20: GUESS(low) STANDIN; the class is not identified
#pragma once

#include <cstddef>
#include <cstdint>

#include "Function_10d6a0.h"

// Two numbers and two strings. The merged Owner125ad10.h is a view of the same class without this constructor.
class Owner125ac80
{
public:
    Owner125ac80();   // callee at 0x125ac80
    ~Owner125ac80();  // body at 0x125ad10

    std::int32_t    unk00;  // 00; starts as -1
    std::int32_t    unk04;  // 04
    Function_10d6a0 unk08;  // 08; the text of a string
    std::uint32_t   unk10;  // 10; guess: length and capacity of that string
    Function_10d6a0 unk18;  // 18; the text of another string
    std::uint32_t   unk20;  // 20; guess: length and capacity of that string
};
static_assert(offsetof(Owner125ac80, unk18) == 0x18, "Owner125ac80::unk18 offset");
static_assert(sizeof(Owner125ac80) == 0x28, "Owner125ac80 size");
