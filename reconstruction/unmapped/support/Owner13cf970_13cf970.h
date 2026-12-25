// Source exposure: mixed (the pinned image listing; names from included merged headers, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Array1264e70: from unmapped/support/Element1264e70.h, labelled there
// Owner13cf970, Owner13cf970::unk000, Owner13cf970::first, Owner13cf970::unk030, Owner13cf970::part, Owner13cf970::unk078, Owner13cf970::second, Owner13cf970::unk570, Owner13cf970::third, Owner13cf970::unk5C0, Owner13cf970::fourth: GUESS(low) STANDIN; the class is not identified, only the members its destructor uses are declared
// Part13cfa80, Part13cfa80::unk00: GUESS(low) STANDIN; members whose destructors are not reconstructed here
#pragma once

#include <cstddef>
#include <cstdint>

#include "Element1264e70.h"

// A member destroyed out of line; what it holds is unknown.
class Part13cfa80
{
public:
    ~Part13cfa80();  // callee at 0x13cfa80, declared only

    std::uint64_t unk00;  // 00
};

// An object that owns heap buffers; its class is not identified.
class Owner13cf970
{
public:
    ~Owner13cf970();  // compared: 0x13cf970

    std::uint8_t unk000[0x18];   // 000
    Array1264e70 first;          // 018
    std::uint8_t unk030[0x40];   // 030
    Part13cfa80  part;           // 070
    std::uint8_t unk078[0x4E0];  // 078
    Array1264e70 second;         // 558
    std::uint8_t unk570[0x38];   // 570
    Array1264e70 third;          // 5A8
    std::uint8_t unk5C0[0x38];   // 5C0
    Array1264e70 fourth;         // 5F8
};
static_assert(offsetof(Owner13cf970, first) == 0x18, "Owner13cf970::first offset");
static_assert(offsetof(Owner13cf970, part) == 0x70, "Owner13cf970::part offset");
static_assert(offsetof(Owner13cf970, second) == 0x558, "Owner13cf970::second offset");
static_assert(offsetof(Owner13cf970, third) == 0x5A8, "Owner13cf970::third offset");
static_assert(offsetof(Owner13cf970, fourth) == 0x5F8, "Owner13cf970::fourth offset");
