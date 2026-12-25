// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function156e920, Str156e920, data00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Str156e920 {
    char* data00;
};
static_assert(offsetof(Str156e920, data00) == 0x00, "Str156e920::data00 offset");

void Function156e920(Str156e920* a_self);  // compared: 0x156e920
