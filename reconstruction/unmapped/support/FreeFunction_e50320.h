// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione50320, HelperE53A20, Obje50320, a_obj, a_fallback: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obje50320
{
    std::uint8_t unk00[0x180];  // 000
    void* sub180;               // 180
};
static_assert(offsetof(Obje50320, sub180) == 0x180, "sub180 offset");

void* HelperE53A20(void* a_sub, void* a_fallback);

void* Functione50320(const Obje50320* a_obj, void* a_fallback);  // compared: 0xe50320
