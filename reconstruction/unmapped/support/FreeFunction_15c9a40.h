// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Text15c9a40, Pool15c9a40, Limits15c9a40, State15c9a40, Fallback15c9a40, Assign15c9a40, Find15c9a40, Update15c9a40, Function15c9a40, data, length, unknown, used, threshold, pool, gap, limits, tail, pending: GUESS(low)
#pragma once

#include <cstdint>

struct Text15c9a40 {
    char* data;
    unsigned length;
};

struct Pool15c9a40 {
    char unknown[0xb0];
    std::uint64_t used;
};

struct Limits15c9a40 {
    char unknown[0x90];
    std::uint64_t threshold;
};

struct State15c9a40 {
    char unknown[0x68];
    Pool15c9a40* pool;
    char gap[0x110];
    Limits15c9a40* limits;
    char tail[0x83];
    bool pending;
};

extern "C" const char Fallback15c9a40[];
extern "C" void Assign15c9a40(Text15c9a40*, const char*, unsigned);
extern "C" bool Find15c9a40(Pool15c9a40*, Text15c9a40*);
extern "C" void Update15c9a40(State15c9a40*);

void Function15c9a40(State15c9a40* state, void*, const char**** input, unsigned status);
