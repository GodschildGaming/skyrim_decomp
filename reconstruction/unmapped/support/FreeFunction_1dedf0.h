// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1dedf0, Base1dedf0, Sub1dedf0, Owner1dedf0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Base1dedf0
{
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
    virtual void Notify(std::uint32_t code) = 0;
};

struct Sub1dedf0
{
    std::uint8_t unk00[0x08];
    std::uint32_t flags08;
};
static_assert(offsetof(Sub1dedf0, flags08) == 0x08, "offset");

struct Owner1dedf0
{
    std::uint8_t unk00[0xB0];
    Sub1dedf0 subB0;
};
static_assert(offsetof(Owner1dedf0, subB0) == 0xB0, "offset");

void Function1dedf0(Sub1dedf0* sub, bool flag);  // compared: 0x1dedf0
