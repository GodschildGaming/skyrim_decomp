// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona8ea70, SsoString_a8ea70, Helper_a8eab0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SsoString_a8ea70
{
    union
    {
        char inline00[16];
        const char* ptr00;
    };
    std::size_t size10;
    std::size_t capacity18;
};
static_assert(offsetof(SsoString_a8ea70, size10) == 0x10, "SsoString_a8ea70::size10 offset");
static_assert(offsetof(SsoString_a8ea70, capacity18) == 0x18, "SsoString_a8ea70::capacity18 offset");

void* Helper_a8eab0(void* a_dst, const char* a_data, std::size_t a_size, std::uint32_t a_mode);
void* Functiona8ea70(void* a_dst, const SsoString_a8ea70* a_str, std::uint32_t a_mode);  // compared: 0xa8ea70
