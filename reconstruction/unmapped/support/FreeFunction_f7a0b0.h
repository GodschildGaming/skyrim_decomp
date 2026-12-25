// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf7a0b0, OwnerF7a0b0, unk00, val60, unk64, val68, unk6C, val70: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct OwnerF7a0b0 {
    std::uint8_t unk00[0x60];
    float val60;
    std::uint8_t unk64[0x04];
    float val68;
    std::uint8_t unk6C[0x04];
    float val70;
};
static_assert(offsetof(OwnerF7a0b0, val60) == 0x60, "OwnerF7a0b0::val60 offset");
static_assert(offsetof(OwnerF7a0b0, val68) == 0x68, "OwnerF7a0b0::val68 offset");
static_assert(offsetof(OwnerF7a0b0, val70) == 0x70, "OwnerF7a0b0::val70 offset");

void Functionf7a0b0(OwnerF7a0b0* a_self, float a_value, std::uint16_t a_slot);  // compared: 0xf7a0b0
