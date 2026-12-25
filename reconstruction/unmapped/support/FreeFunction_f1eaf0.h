// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf1eaf0, Array_f1eaf0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Array_f1eaf0 {
    std::uint8_t unk00[0x40];
    const float* values40;
};
static_assert(offsetof(Array_f1eaf0, values40) == 0x40, "Array_f1eaf0::values40 offset");

float Functionf1eaf0(const Array_f1eaf0* a_array, std::int32_t a_low, std::int32_t a_high);
