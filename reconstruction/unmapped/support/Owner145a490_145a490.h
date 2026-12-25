// Source exposure: mixed (the pinned image listing; names from included merged headers, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Array1264e70: from unmapped/support/Element1264e70.h, labelled there
// Owner145a490, Owner145a490::first, Owner145a490::unk018, Owner145a490::second, Owner145a490::unk820, Owner145a490::third, Owner145a490::unk8A0, Owner145a490::fourth, Owner145a490::unk8E8, Owner145a490::fifth, Owner145a490::unk930, Owner145a490::sixth, Owner145a490::unk978, Owner145a490::tail: GUESS(low) STANDIN; the class is not identified, only the members its destructor uses are declared
// Part13bc3d0, Part13bc3d0::unk00: GUESS(low) STANDIN; members whose destructors are not reconstructed here
#pragma once

#include <cstddef>
#include <cstdint>

#include "Element1264e70.h"

// A member destroyed out of line; what it holds is unknown.
class Part13bc3d0
{
public:
    ~Part13bc3d0();  // callee at 0x13bc3d0, declared only

    std::uint64_t unk00;  // 00
};

// An object that owns heap buffers; its class is not identified.
class Owner145a490
{
public:
    ~Owner145a490();  // compared: 0x145a490

    Array1264e70 first;          // 000
    std::uint8_t unk018[0x7F0];  // 018
    Array1264e70 second;         // 808
    std::uint8_t unk820[0x68];   // 820
    Array1264e70 third;          // 888
    std::uint8_t unk8A0[0x30];   // 8A0
    Array1264e70 fourth;         // 8D0
    std::uint8_t unk8E8[0x30];   // 8E8
    Array1264e70 fifth;          // 918
    std::uint8_t unk930[0x30];   // 930
    Array1264e70 sixth;          // 960
    std::uint8_t unk978[0x48];   // 978
    Part13bc3d0  tail;           // 9C0
};
static_assert(offsetof(Owner145a490, second) == 0x808, "Owner145a490::second offset");
static_assert(offsetof(Owner145a490, third) == 0x888, "Owner145a490::third offset");
static_assert(offsetof(Owner145a490, fourth) == 0x8D0, "Owner145a490::fourth offset");
static_assert(offsetof(Owner145a490, fifth) == 0x918, "Owner145a490::fifth offset");
static_assert(offsetof(Owner145a490, sixth) == 0x960, "Owner145a490::sixth offset");
static_assert(offsetof(Owner145a490, tail) == 0x9C0, "Owner145a490::tail offset");
