// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf78a40, Params_f78a40, gDefault_f78a40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Params_f78a40 {
    std::uint8_t unk00[0x4c];
    float value4c;
};
static_assert(offsetof(Params_f78a40, value4c) == 0x4c, "Params_f78a40::value4c offset");

extern float gDefault_f78a40;

float Functionf78a40(const Params_f78a40* a_params, std::uint16_t a_flag);
