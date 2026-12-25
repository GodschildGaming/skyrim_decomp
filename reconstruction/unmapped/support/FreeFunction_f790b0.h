// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf790b0, Params_f790b0, gDefault_f790b0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Params_f790b0 {
    std::uint8_t unk00[0x3c];
    float value3c;
};
static_assert(offsetof(Params_f790b0, value3c) == 0x3c, "Params_f790b0::value3c offset");

extern float gDefault_f790b0;

float Functionf790b0(const Params_f790b0* a_params, std::uint16_t a_flag);
