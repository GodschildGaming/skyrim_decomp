// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1db9f0, Target1db9f0, Holder1db9f0, g_emptyStr1db9f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Target1db9f0
{
    virtual const char* Slot00() = 0;
    virtual void Slot08() = 0;
    virtual void Slot10() = 0;
    virtual void Slot18() = 0;
    virtual void Slot20() = 0;
    virtual void Slot28() = 0;
    virtual void Slot30() = 0;
    virtual void Slot38() = 0;
    virtual void Slot40() = 0;
    virtual void Slot48() = 0;
    virtual void Slot50() = 0;
    virtual void Slot58() = 0;
    virtual void Slot60() = 0;
    virtual void Slot68() = 0;
    virtual void Slot70() = 0;
    virtual void Slot78() = 0;
    virtual void Slot80() = 0;
    virtual void Slot88() = 0;
    virtual void Slot90() = 0;
    virtual void Slot98() = 0;
    virtual void SlotA0() = 0;
    virtual void SlotA8() = 0;
    virtual void SlotB0() = 0;
    virtual void SlotB8() = 0;
    virtual void SlotC0() = 0;
    virtual void SlotC8() = 0;
    virtual void SlotD0() = 0;
    virtual void SlotD8() = 0;
    virtual void SlotE0() = 0;
    virtual void SlotE8() = 0;
    virtual void SlotF0() = 0;
    virtual void SlotF8() = 0;
    virtual void Slot100() = 0;
    virtual void Slot108() = 0;
    virtual void Slot110() = 0;
    virtual void Slot118() = 0;
    virtual void Slot120() = 0;
    virtual void Slot128() = 0;
    virtual void Slot130() = 0;
    virtual void Slot138() = 0;
    virtual void Slot140() = 0;
    virtual void Slot148() = 0;
    virtual void Slot150() = 0;
    virtual void Slot158() = 0;
    virtual void Slot160() = 0;
    virtual void Slot168() = 0;
    virtual void Slot170() = 0;
    virtual void Slot178() = 0;
    virtual void Slot180() = 0;
    virtual void Slot188() = 0;
    virtual const char* GetName() = 0;
};

struct Holder1db9f0
{
    std::uint8_t unk00[0x08];
    Target1db9f0* target08;
};
static_assert(offsetof(Holder1db9f0, target08) == 0x08, "offset");

extern const char g_emptyStr1db9f0[];

const char* Function1db9f0(const Holder1db9f0* holder);  // compared: 0x1db9f0
