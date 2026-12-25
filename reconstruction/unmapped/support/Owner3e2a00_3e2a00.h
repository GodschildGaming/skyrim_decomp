// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner3e2a00, Conditions3e2a00: GUESS(low) STANDIN
// head, conditions, arrays, unk00, unk01, unk10, unk14: GUESS(low)
// BSTArrayMemberCtors_01_ns, Multi_4e6a50: from leaves/BSTArrayMemberCtors_01.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "leaves/BSTArrayMemberCtors_01.h"

struct Conditions3e2a00
{
    Conditions3e2a00();   // callee at 0x4a67f0
    ~Conditions3e2a00();  // declared only

    void* head;  // 00
};
static_assert(sizeof(Conditions3e2a00) == 0x8, "Conditions3e2a00 size");

class Owner3e2a00
{
public:
    Owner3e2a00();  // compared: 0x3e2a00

    std::uint8_t                            unk00;       // 00
    std::uint8_t                            unk01[7];    // 01
    Conditions3e2a00                        conditions;  // 08
    std::uint32_t                           unk10;       // 10
    std::uint32_t                           unk14;       // 14
    BSTArrayMemberCtors_01_ns::Multi_4e6a50 arrays;      // 18
};
static_assert(offsetof(Owner3e2a00, conditions) == 0x8, "Owner3e2a00::conditions offset");
static_assert(offsetof(Owner3e2a00, unk14) == 0x14, "Owner3e2a00::unk14 offset");
static_assert(offsetof(Owner3e2a00, arrays) == 0x18, "Owner3e2a00::arrays offset");
