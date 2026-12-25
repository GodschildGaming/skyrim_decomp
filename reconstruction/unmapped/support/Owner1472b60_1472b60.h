// Source exposure: mixed (the pinned image listing; names from unmapped/support/Element1264e70.h, which the unit includes).
// SPDX-License-Identifier: CC0-1.0
// Code origin: from the pinned image listing; the buffers and the function template are those of Element1264e70.h.
// Owner1472b60, Owner1472b60::unk00, Owner1472b60::first, Owner1472b60::unk20, Owner1472b60::second, Owner1472b60::unk80, Owner1472b60::third: GUESS(low) STANDIN; the owner holds three buffers and its class is not identified. Only the buffers are known, and its size may be larger than declared
// Array1264e70, Array1264e70::first, DestroyObject1264e70, Element1264e70: from unmapped/support/Element1264e70.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "Element1264e70.h"

// An object with three buffers, which its destructor gives back.
class Owner1472b60
{
public:
    std::uint64_t unk00;         // 000
    Array1264e70  first;         // 008
    std::uint8_t  unk20[0x48];   // 020
    Array1264e70  second;        // 068
    std::uint8_t  unk80[0x168];  // 080
    Array1264e70  third;         // 1E8
};
static_assert(offsetof(Owner1472b60, first) == 0x08, "Owner1472b60::first offset");
static_assert(offsetof(Owner1472b60, second) == 0x68, "Owner1472b60::second offset");
static_assert(offsetof(Owner1472b60, third) == 0x1E8, "Owner1472b60::third offset");
