// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1cfc50, Stream_1cfc50, g_buffered_1cfc50, Copy_1cfc50, Read_1cfc50, unknown, data, size, position, flags, buffered, reserved, fallback: GUESS(low)
#pragma once

#include <cstdint>

struct Stream_1cfc50
{
    unsigned char unknown[0x18];
    const unsigned char* data;
    unsigned size;
    unsigned position;
    unsigned char flags;
    bool buffered;
    unsigned char reserved[14];
    void* fallback;
};

extern bool g_buffered_1cfc50;
extern void Copy_1cfc50(void*, std::uint64_t, const void*, std::uint64_t);
extern unsigned Read_1cfc50(void*, void*, unsigned);

unsigned Function1cfc50(Stream_1cfc50* stream, void* output, unsigned count);
