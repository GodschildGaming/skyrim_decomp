// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3951d0, Owner_3951d0, Target_3951d0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Target_3951d0
{
    virtual void VFunc00();
    virtual void VFunc08();
    virtual void VFunc10();
    virtual void VFunc18();
};

struct Owner_3951d0
{
    std::uint8_t unk00[0x90];
    Target_3951d0* target90;
    std::uint8_t unk98[0x18];
    std::uint8_t stateB0;
};
static_assert(offsetof(Owner_3951d0, target90) == 0x90, "Owner_3951d0::target90 offset");
static_assert(offsetof(Owner_3951d0, stateB0) == 0xB0, "Owner_3951d0::stateB0 offset");

void Function3951d0(Owner_3951d0* a_owner);  // compared: 0x3951d0
