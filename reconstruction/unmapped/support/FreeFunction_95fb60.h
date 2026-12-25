// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function95fb60, Inner95fb60, Outer95fb60, flag, locked, inner: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Inner95fb60 {
    std::uint8_t unk00[0x29];
    std::uint8_t flag;
    std::uint8_t locked;
};
static_assert(offsetof(Inner95fb60, flag) == 0x29, "offset");
static_assert(offsetof(Inner95fb60, locked) == 0x2A, "offset");

struct Outer95fb60 {
    std::uint8_t unk00[0x50];
    Inner95fb60* inner;
};
static_assert(offsetof(Outer95fb60, inner) == 0x50, "offset");

void Function95fb60(Outer95fb60* outer);  // compared: 0x95fb60
