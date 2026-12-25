// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1475ee0, Source1475ee0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Source1475ee0
{
    std::uint8_t unk00[0x10];
    const char* data10;
    std::int32_t error18;
};
static_assert(offsetof(Source1475ee0, data10) == 0x10, "offset");
static_assert(offsetof(Source1475ee0, error18) == 0x18, "offset");

char* Function1475ee0(char* dst, std::int32_t count, const Source1475ee0* src);  // compared: 0x1475ee0
