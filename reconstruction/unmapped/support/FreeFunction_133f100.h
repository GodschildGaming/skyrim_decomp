// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function133f100, Scaled_133f100: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Scaled_133f100 {
    std::int64_t value00;
};
static_assert(offsetof(Scaled_133f100, value00) == 0x00, "Scaled_133f100::value00 offset");

Scaled_133f100* Function133f100(Scaled_133f100* a_out, std::int64_t a_value);
