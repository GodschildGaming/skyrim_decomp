// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14250b0, Slot14250b0, Owner14250b0, unk00, ptr430, slots: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Slot14250b0 {
    std::uint8_t unk00[0x430];
    void* ptr430;
};
static_assert(offsetof(Slot14250b0, ptr430) == 0x430, "Slot14250b0::ptr430 offset");
static_assert(sizeof(Slot14250b0) == 0x438, "Slot14250b0 size");

struct Owner14250b0 {
    Slot14250b0 slots[6];
};

bool Function14250b0(const Owner14250b0* a_self);  // compared: 0x14250b0
