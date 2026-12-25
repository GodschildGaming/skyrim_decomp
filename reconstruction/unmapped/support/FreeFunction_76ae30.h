// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the body follows its twin 0x76ade0.
// SPDX-License-Identifier: CC0-1.0
// Function76ae30, Interval76ae30, unk00, duration, start, finished, g_tick76ae30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// A stretch of game time that ends once.
struct Interval76ae30
{
    std::uint8_t unk00[0x14];  // 00
    float        duration;     // 14
    float        start;        // 18
    bool         finished;     // 1C
};
static_assert(offsetof(Interval76ae30, duration) == 0x14, "duration offset");
static_assert(offsetof(Interval76ae30, finished) == 0x1C, "finished offset");

extern std::uint32_t g_tick76ae30;

float Function76ae30(Interval76ae30* a_interval);  // compared: 0x76ae30
