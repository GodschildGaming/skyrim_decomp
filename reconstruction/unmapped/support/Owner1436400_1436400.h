// Source exposure: mixed (the pinned image listing; names from included merged headers, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Array1264e70: from unmapped/support/Element1264e70.h, labelled there; OptionalValue12ac9b0: from Owner12ac9b0_12ac9b0.h, labelled there
// Owner1436400, Owner1436400::first, Owner1436400::unk018, Owner1436400::second, Owner1436400::unk078, Owner1436400::third, Owner1436400::unk0E8, Owner1436400::fourth, Owner1436400::unk158, Owner1436400::option, Owner1436400::unk268, Owner1436400::fifth: GUESS(low) STANDIN; the class is not identified, only the members its destructor uses are declared
#pragma once

#include <cstddef>
#include <cstdint>

#include "Element1264e70.h"
#include "Owner12ac9b0_12ac9b0.h"

// An object that owns heap buffers; its class is not identified.
class Owner1436400
{
public:
    ~Owner1436400();  // compared: 0x1436400

    Array1264e70                        first;          // 000
    std::uint8_t                        unk018[0x48];   // 018
    Array1264e70                        second;         // 060
    std::uint8_t                        unk078[0x58];   // 078
    Array1264e70                        third;          // 0D0
    std::uint8_t                        unk0E8[0x58];   // 0E8
    Array1264e70                        fourth;         // 140
    std::uint8_t                        unk158[0x108];  // 158
    OptionalValue12ac9b0<std::uint32_t> option;         // 260
    std::uint8_t                        unk268[0x8];    // 268
    Array1264e70                        fifth;          // 270
};
static_assert(offsetof(Owner1436400, second) == 0x60, "Owner1436400::second offset");
static_assert(offsetof(Owner1436400, third) == 0xD0, "Owner1436400::third offset");
static_assert(offsetof(Owner1436400, fourth) == 0x140, "Owner1436400::fourth offset");
static_assert(offsetof(Owner1436400, option) == 0x260, "Owner1436400::option offset");
static_assert(offsetof(Owner1436400, fifth) == 0x270, "Owner1436400::fifth offset");
