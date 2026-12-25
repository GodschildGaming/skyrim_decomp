// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Entrye360d0, unknown, value, flags, Targetse360d0, items, count, Tokene360d0, kind, begin, end, Argumentse360d0, tokens, parseNumberE360d0, readValuee360d0, Functione360d0, targets, args: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entrye360d0 {
    char unknown[0x60];
    std::uint16_t value;
    std::uint16_t flags;
};
struct Targetse360d0 {
    Entrye360d0** items;
    std::size_t count;
};
struct Tokene360d0 {
    int kind;
    const char* begin;
    const char* end;
};
struct Argumentse360d0 {
    Tokene360d0* tokens;
    std::size_t count;
};
extern "C" void parseNumberE360d0(float*, const char*, const char*);

inline float readValuee360d0(const char* begin, const char* end)
{
    float value = 0;
    parseNumberE360d0(&value, begin, end);
    return value;
}

void Functione360d0(void*, Targetse360d0* targets, const Argumentse360d0* args);
