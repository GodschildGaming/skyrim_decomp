// Source exposure: mixed (the pinned image listing; names from included merged headers, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Array1264e70: from unmapped/support/Element1264e70.h, labelled there; Buffer13cc8b0: from unmapped/support/Buffer13cc8b0.h, labelled there
// Owner13cc9b0, Owner13cc9b0::unk000, Owner13cc9b0::first, Owner13cc9b0::unk148, Owner13cc9b0::second, Owner13cc9b0::unk1A0, Owner13cc9b0::third, Owner13cc9b0::unk288, Owner13cc9b0::fourth, Owner13cc9b0::unk328, Owner13cc9b0::fifth, Owner13cc9b0::unk380, Owner13cc9b0::tail: GUESS(low) STANDIN; the class is not identified, only the members its destructor uses are declared
#pragma once

#include <cstddef>
#include <cstdint>

#include "Element1264e70.h"
#include "Buffer13cc8b0.h"

// An object that owns heap buffers; its class is not identified.
class Owner13cc9b0
{
public:
    ~Owner13cc9b0();  // compared: 0x13cc9b0

    std::uint8_t  unk000[0x130];  // 000
    Array1264e70  first;          // 130
    std::uint8_t  unk148[0x40];   // 148
    Array1264e70  second;         // 188
    std::uint8_t  unk1A0[0xD0];   // 1A0
    Array1264e70  third;          // 270
    std::uint8_t  unk288[0x88];   // 288
    Array1264e70  fourth;         // 310
    std::uint8_t  unk328[0x40];   // 328
    Array1264e70  fifth;          // 368
    std::uint8_t  unk380[0x140];  // 380
    Buffer13cc8b0 tail;           // 4C0
};
static_assert(offsetof(Owner13cc9b0, first) == 0x130, "Owner13cc9b0::first offset");
static_assert(offsetof(Owner13cc9b0, second) == 0x188, "Owner13cc9b0::second offset");
static_assert(offsetof(Owner13cc9b0, third) == 0x270, "Owner13cc9b0::third offset");
static_assert(offsetof(Owner13cc9b0, fourth) == 0x310, "Owner13cc9b0::fourth offset");
static_assert(offsetof(Owner13cc9b0, fifth) == 0x368, "Owner13cc9b0::fifth offset");
static_assert(offsetof(Owner13cc9b0, tail) == 0x4C0, "Owner13cc9b0::tail offset");
