// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1011f60, Entry1011f60, Target1011f60, g_index1011f60, g_target1011f60, g_entries1011f60, ptr00, unk08, DispatchD8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry1011f60 {
    void* ptr00;
    std::uint8_t unk08[0x48];
};
static_assert(sizeof(Entry1011f60) == 0x50, "Entry1011f60 size");

struct Target1011f60 {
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
    virtual void DispatchD8(void* a_ptr) = 0;
};

extern std::uint32_t g_index1011f60;
extern Target1011f60* g_target1011f60;
extern Entry1011f60 g_entries1011f60[];

void Function1011f60();  // compared: 0x1011f60
