// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf7a0e0, Obj_f7a0e0, f64, f6C, f74, a_obj, a_val, a_idx: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj_f7a0e0
{
    std::uint8_t unk00[0x64];
    float f64;
    std::uint8_t unk68[0x04];
    float f6C;
    std::uint8_t unk70[0x04];
    float f74;
};
static_assert(offsetof(Obj_f7a0e0, f64) == 0x64, "f64 offset");
static_assert(offsetof(Obj_f7a0e0, f6C) == 0x6C, "f6C offset");
static_assert(offsetof(Obj_f7a0e0, f74) == 0x74, "f74 offset");

void Functionf7a0e0(Obj_f7a0e0* a_obj, float a_val, std::uint16_t a_idx);  // compared: 0xf7a0e0
