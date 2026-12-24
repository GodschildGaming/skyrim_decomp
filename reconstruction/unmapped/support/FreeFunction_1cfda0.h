// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1cfda0, Source_1cfda0, State_1cfda0, g_useLocal_1cfda0, prefix, gap, value, fallback, handle, localValue, useLocal, source, unknown, reserved: GUESS(low)
#pragma once

#include <cstdint>

extern bool g_useLocal_1cfda0;

struct Source_1cfda0
{
    unsigned char prefix[0x58];
    unsigned value;
    unsigned char gap[0x114];
    unsigned fallback;
};

struct State_1cfda0
{
    unsigned char prefix[0x18];
    void* handle;
    unsigned char unknown[4];
    unsigned localValue;
    unsigned char reserved;
    bool useLocal;
    unsigned char gap[0xe];
    const Source_1cfda0* source;
};

std::uint64_t Function1cfda0(const State_1cfda0* state);
