// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionded5b0, Buffer_ded5b0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Buffer_ded5b0 {
    std::uint8_t data00[0x640];
    std::uint64_t field640;
    std::uint32_t field648;
};
static_assert(offsetof(Buffer_ded5b0, field640) == 0x640, "Buffer_ded5b0::field640 offset");
static_assert(offsetof(Buffer_ded5b0, field648) == 0x648, "Buffer_ded5b0::field648 offset");

void Functionded5b0(Buffer_ded5b0* a_buf);
