// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11cd50, SsoString_11cd50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SsoString_11cd50
{
    union
    {
        char inline00[16];
        const char* ptr00;
    };
    std::size_t size10;
    std::size_t capacity18;
};
static_assert(offsetof(SsoString_11cd50, size10) == 0x10, "SsoString_11cd50::size10 offset");
static_assert(offsetof(SsoString_11cd50, capacity18) == 0x18, "SsoString_11cd50::capacity18 offset");

const char** Function11cd50(const SsoString_11cd50* a_str, const char** a_out);  // compared: 0x11cd50
