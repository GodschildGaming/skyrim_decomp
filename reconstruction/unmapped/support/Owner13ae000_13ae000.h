// Source exposure: mixed (the pinned image listing; names from included merged headers, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Array1264e70: from unmapped/support/Element1264e70.h, labelled there
// Owner13ae000, Owner13ae000::first, Owner13ae000::unk018, Owner13ae000::second, Owner13ae000::unk060, Owner13ae000::third, Owner13ae000::unk0C0, Owner13ae000::fourth, Owner13ae000::unk1E0, Owner13ae000::fifth, Owner13ae000::unk228, Owner13ae000::sixth, Owner13ae000::unk288, Owner13ae000::seventh: GUESS(low) STANDIN; the class is not identified, only the members its destructor uses are declared
#pragma once

#include <cstddef>
#include <cstdint>

#include "Element1264e70.h"

// An object that owns heap buffers; its class is not identified.
class Owner13ae000
{
public:
    ~Owner13ae000();  // compared: 0x13ae000

    Array1264e70 first;          // 000
    std::uint8_t unk018[0x30];   // 018
    Array1264e70 second;         // 048
    std::uint8_t unk060[0x48];   // 060
    Array1264e70 third;          // 0A8
    std::uint8_t unk0C0[0x108];  // 0C0
    Array1264e70 fourth;         // 1C8
    std::uint8_t unk1E0[0x30];   // 1E0
    Array1264e70 fifth;          // 210
    std::uint8_t unk228[0x48];   // 228
    Array1264e70 sixth;          // 270
    std::uint8_t unk288[0x48];   // 288
    Array1264e70 seventh;        // 2D0
};
static_assert(offsetof(Owner13ae000, second) == 0x48, "Owner13ae000::second offset");
static_assert(offsetof(Owner13ae000, third) == 0xA8, "Owner13ae000::third offset");
static_assert(offsetof(Owner13ae000, fourth) == 0x1C8, "Owner13ae000::fourth offset");
static_assert(offsetof(Owner13ae000, fifth) == 0x210, "Owner13ae000::fifth offset");
static_assert(offsetof(Owner13ae000, sixth) == 0x270, "Owner13ae000::sixth offset");
static_assert(offsetof(Owner13ae000, seventh) == 0x2D0, "Owner13ae000::seventh offset");
