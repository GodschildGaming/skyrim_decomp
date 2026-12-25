// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function6b5120, Sub6b5120, Object6b5120, g_valueA6b5120, g_valueB6b5120: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Sub6b5120
{
    std::uint8_t unk00[0x128];
    std::uint32_t mode128;
};
static_assert(offsetof(Sub6b5120, mode128) == 0x128, "offset");

struct Object6b5120
{
    std::uint8_t unk00[0x1F8];
    const Sub6b5120* sub1F8;
};
static_assert(offsetof(Object6b5120, sub1F8) == 0x1F8, "offset");

extern const float g_valueA6b5120;
extern const float g_valueB6b5120;

float Function6b5120(const Object6b5120* obj);  // compared: 0x6b5120
