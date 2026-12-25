// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function27d0e0, SlotVtable27d0e0, Slot27d0e0, Container27d0e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SlotVtable27d0e0
{
    std::uint8_t unk00[0x28];                   // 0x00
    void (*dispatch28)(void* a_self, void* a_arg);  // 0x28
};
static_assert(offsetof(SlotVtable27d0e0, dispatch28) == 0x28, "dispatch28 offset");

struct Slot27d0e0
{
    const SlotVtable27d0e0* vtable00;  // 0x00
    std::uint8_t unk08[0x30];          // 0x08
};
static_assert(sizeof(Slot27d0e0) == 0x38, "Slot27d0e0 size");

struct Container27d0e0
{
    std::uint8_t unk00[0x50];  // 0x00
    Slot27d0e0 slots50[1];     // 0x50
};
static_assert(offsetof(Container27d0e0, slots50) == 0x50, "slots50 offset");

void Function27d0e0(Container27d0e0* a_container, std::int32_t a_index, void* a_arg);  // compared: 0x27d0e0
