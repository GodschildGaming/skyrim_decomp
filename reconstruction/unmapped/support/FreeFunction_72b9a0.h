// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function72b9a0, Timer_72b9a0, Owner_72b9a0, Target_72b9a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Timer_72b9a0
{
    std::uint8_t unk00[0x2DC];  // 00
    float remaining2DC;         // 2DC
};
static_assert(offsetof(Timer_72b9a0, remaining2DC) == 0x2DC, "Timer_72b9a0::remaining2DC offset");

struct Owner_72b9a0
{
    std::uint8_t unk00[0x08];  // 00
    Timer_72b9a0* timer08;     // 08
};
static_assert(offsetof(Owner_72b9a0, timer08) == 0x08, "Owner_72b9a0::timer08 offset");

struct Target_72b9a0
{
    std::uint8_t unk00[0xCC];  // 00
    std::uint32_t flagsCC;     // CC
};
static_assert(offsetof(Target_72b9a0, flagsCC) == 0xCC, "Target_72b9a0::flagsCC offset");

void Function72b9a0(Owner_72b9a0* a_owner, Target_72b9a0* a_target, float a_dt);  // compared: 0x72b9a0
