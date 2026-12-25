// Source exposure: mixed (the pinned image listing; names from included merged headers, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Array1264e70: from unmapped/support/Element1264e70.h, labelled there; OptionalValue12ac9b0: from Owner12ac9b0_12ac9b0.h, labelled there
// Owner143db00, Owner143db00::first, Owner143db00::unk018, Owner143db00::second, Owner143db00::unk0B8, Owner143db00::third, Owner143db00::unk1D8, Owner143db00::fourth, Owner143db00::unk218, Owner143db00::fifth, Owner143db00::unk278, Owner143db00::optionA, Owner143db00::optionB: GUESS(low) STANDIN; the class is not identified, only the members its destructor uses are declared
#pragma once

#include <cstddef>
#include <cstdint>

#include "Element1264e70.h"
#include "Owner12ac9b0_12ac9b0.h"

// An object that owns heap buffers; its class is not identified.
class Owner143db00
{
public:
    ~Owner143db00();  // compared: 0x143db00

    Array1264e70                        first;          // 000
    std::uint8_t                        unk018[0x88];   // 018
    Array1264e70                        second;         // 0A0
    std::uint8_t                        unk0B8[0x108];  // 0B8
    Array1264e70                        third;          // 1C0
    std::uint8_t                        unk1D8[0x28];   // 1D8
    Array1264e70                        fourth;         // 200
    std::uint8_t                        unk218[0x48];   // 218
    Array1264e70                        fifth;          // 260
    std::uint8_t                        unk278[0x48];   // 278
    OptionalValue12ac9b0<std::uint64_t> optionA;        // 2C0
    OptionalValue12ac9b0<std::uint64_t> optionB;        // 2D0
};
static_assert(offsetof(Owner143db00, second) == 0xA0, "Owner143db00::second offset");
static_assert(offsetof(Owner143db00, third) == 0x1C0, "Owner143db00::third offset");
static_assert(offsetof(Owner143db00, fourth) == 0x200, "Owner143db00::fourth offset");
static_assert(offsetof(Owner143db00, fifth) == 0x260, "Owner143db00::fifth offset");
static_assert(offsetof(Owner143db00, optionA) == 0x2C0, "Owner143db00::optionA offset");
static_assert(offsetof(Owner143db00, optionB) == 0x2D0, "Owner143db00::optionB offset");
