// Source exposure: mixed (the pinned image listing; names from included merged headers, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Array1264e70: from unmapped/support/Element1264e70.h, labelled there; Buffer126dff0: from unmapped/support/Buffer126dff0.h, labelled there
// Owner1359ff0, Owner1359ff0::first, Owner1359ff0::unk018, Owner1359ff0::second, Owner1359ff0::unk078, Owner1359ff0::third, Owner1359ff0::unk198, Owner1359ff0::fourth, Owner1359ff0::unk3C8, Owner1359ff0::fifth, Owner1359ff0::unk428, Owner1359ff0::text, Owner1359ff0::unkC50, Owner1359ff0::partC98, Owner1359ff0::partCB0, Owner1359ff0::partCC8, Owner1359ff0::sixth: GUESS(low) STANDIN; the class is not identified, only the members its destructor uses are declared
// Part1359cc0, Part1359cc0::unk00, Part1359d70, Part1359d70::unk00, Part1359e90, Part1359e90::unk00: GUESS(low) STANDIN; members whose destructors are not reconstructed here
#pragma once

#include <cstddef>
#include <cstdint>

#include "Element1264e70.h"
#include "Buffer126dff0.h"

// A member destroyed out of line; what it holds is unknown.
class Part1359cc0
{
public:
    ~Part1359cc0();  // callee at 0x1359cc0, declared only

    std::uint64_t unk00[3];  // 00
};

// A member destroyed out of line; what it holds is unknown.
class Part1359d70
{
public:
    ~Part1359d70();  // callee at 0x1359d70, declared only

    std::uint64_t unk00[3];  // 00
};

// A member destroyed out of line; what it holds is unknown.
class Part1359e90
{
public:
    ~Part1359e90();  // callee at 0x1359e90, declared only

    std::uint64_t unk00[3];  // 00
};

// An object that owns heap buffers; its class is not identified.
class Owner1359ff0
{
public:
    ~Owner1359ff0();  // compared: 0x1359ff0

    Array1264e70  first;          // 000
    std::uint8_t  unk018[0x48];   // 018
    Array1264e70  second;         // 060
    std::uint8_t  unk078[0x108];  // 078
    Array1264e70  third;          // 180
    std::uint8_t  unk198[0x218];  // 198
    Array1264e70  fourth;         // 3B0
    std::uint8_t  unk3C8[0x48];   // 3C8
    Array1264e70  fifth;          // 410
    std::uint8_t  unk428[0x808];  // 428
    Buffer126dff0 text;           // C30
    std::uint8_t  unkC50[0x48];   // C50
    Part1359e90   partC98;        // C98
    Part1359d70   partCB0;        // CB0
    Part1359cc0   partCC8;        // CC8
    Array1264e70  sixth;          // CE0
};
static_assert(offsetof(Owner1359ff0, second) == 0x60, "Owner1359ff0::second offset");
static_assert(offsetof(Owner1359ff0, third) == 0x180, "Owner1359ff0::third offset");
static_assert(offsetof(Owner1359ff0, fourth) == 0x3B0, "Owner1359ff0::fourth offset");
static_assert(offsetof(Owner1359ff0, fifth) == 0x410, "Owner1359ff0::fifth offset");
static_assert(offsetof(Owner1359ff0, text) == 0xC30, "Owner1359ff0::text offset");
static_assert(offsetof(Owner1359ff0, partC98) == 0xC98, "Owner1359ff0::partC98 offset");
static_assert(offsetof(Owner1359ff0, partCB0) == 0xCB0, "Owner1359ff0::partCB0 offset");
static_assert(offsetof(Owner1359ff0, partCC8) == 0xCC8, "Owner1359ff0::partCC8 offset");
static_assert(offsetof(Owner1359ff0, sixth) == 0xCE0, "Owner1359ff0::sixth offset");
