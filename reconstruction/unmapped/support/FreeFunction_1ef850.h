// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1ef850, Sub_1ef850, Obj_1ef850, GetName, g_empty1ef850, sub08, a_obj: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Sub_1ef850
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

struct Obj_1ef850
{
    std::uint8_t unk00[0x08];
    Sub_1ef850* sub08;
};
static_assert(offsetof(Obj_1ef850, sub08) == 0x08, "sub08 offset");

extern const char g_empty1ef850[];

const char* Function1ef850(const Obj_1ef850* a_obj);  // compared: 0x1ef850
