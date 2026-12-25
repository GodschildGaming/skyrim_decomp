// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function113fc0, SsoString_113fc0, Helper_114530: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SsoString_113fc0
{
    union
    {
        char inline00[16];
        const char* ptr00;
    };
    std::size_t size10;
    std::size_t capacity18;
};
static_assert(offsetof(SsoString_113fc0, size10) == 0x10, "SsoString_113fc0::size10 offset");
static_assert(offsetof(SsoString_113fc0, capacity18) == 0x18, "SsoString_113fc0::capacity18 offset");

void* Helper_114530(void* a_dst, const char* a_data, std::size_t a_size);
void* Function113fc0(void* a_dst, const SsoString_113fc0* a_str);  // compared: 0x113fc0
