// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondf1f20, TargetDf1f20, HolderDf1f20, OwnerDf1f20, DispatchB0, unk00, target10, unk00, holder28: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct TargetDf1f20 {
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
    virtual void* DispatchB0() = 0;
};

struct HolderDf1f20 {
    std::uint8_t unk00[0x10];
    TargetDf1f20* target10;
};
static_assert(offsetof(HolderDf1f20, target10) == 0x10, "HolderDf1f20::target10 offset");

struct OwnerDf1f20 {
    std::uint8_t unk00[0x28];
    const HolderDf1f20* holder28;
};
static_assert(offsetof(OwnerDf1f20, holder28) == 0x28, "OwnerDf1f20::holder28 offset");

void* Functiondf1f20(const OwnerDf1f20* a_self);  // compared: 0xdf1f20
