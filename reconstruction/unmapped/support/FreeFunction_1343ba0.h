// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1343ba0, Owner1343ba0, Dispatch50, unk08, flag20C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Owner1343ba0 {
    virtual void Slot00() = 0;
    virtual void Slot08() = 0;
    virtual void Slot10() = 0;
    virtual void Slot18() = 0;
    virtual void Slot20() = 0;
    virtual void Slot28() = 0;
    virtual void Slot30() = 0;
    virtual void Slot38() = 0;
    virtual void Slot40() = 0;
    virtual void Slot48() = 0;
    virtual void Dispatch50() = 0;

    std::uint8_t unk08[0x204];
    // volatile: required by _InterlockedExchange parameter type.
    volatile long flag20C;
};
static_assert(offsetof(Owner1343ba0, flag20C) == 0x20C, "Owner1343ba0::flag20C offset");

void Function1343ba0(Owner1343ba0* a_self);  // compared: 0x1343ba0
