// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function95fb40, Owner95fb40, Inner95fb40, g_flag95fb40, unk00, flag2A, inner50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Inner95fb40 {
    std::uint8_t unk00[0x2A];
    std::uint8_t flag2A;
};
static_assert(offsetof(Inner95fb40, flag2A) == 0x2A, "Inner95fb40::flag2A offset");

struct Owner95fb40 {
    std::uint8_t unk00[0x50];
    Inner95fb40* inner50;
};
static_assert(offsetof(Owner95fb40, inner50) == 0x50, "Owner95fb40::inner50 offset");

extern std::uint8_t g_flag95fb40;  // 0x1432583c8

void Function95fb40(Owner95fb40* a_self);  // compared: 0x95fb40
