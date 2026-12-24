// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf89df0, Buffer_f89df0, g_format_f89df0, unknown00, count, data, format, unknown44, stride: GUESS(low)
#pragma once

#include <cstdint>

extern "C" const std::uint8_t g_format_f89df0[];

struct Buffer_f89df0
{
    std::uint8_t unknown00[0x34];
    unsigned count;
    void* data;
    int format;
    std::uint8_t unknown44[0x22];
    std::uint8_t stride;
};

void Functionf89df0(Buffer_f89df0* buffer, void* data, unsigned count, int format);
