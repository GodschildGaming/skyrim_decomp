// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12fca10, Holder12fca10, value: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Holder12fca10 {
    std::uint8_t unk00[0x410];
    void* value;
};
static_assert(offsetof(Holder12fca10, value) == 0x410, "offset");

void** Function12fca10(const Holder12fca10* holder, void** out);  // compared: 0x12fca10
