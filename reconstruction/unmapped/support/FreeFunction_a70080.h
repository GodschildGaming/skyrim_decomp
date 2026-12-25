// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona70080, Groupa70080, Indexa70080, prefix, names, reserved, count, unknown, priority, tail, groups, CompareNamesa70080, Namea70080, text: GUESS(low)
#pragma once

#include <cstdint>

struct Namea70080 {
    const char* text;
};

struct Groupa70080 {
    unsigned char prefix[0x50];
    Namea70080* names;
    std::uint64_t reserved;
    unsigned count;
    unsigned char unknown[12];
    std::int64_t priority;
    std::uint64_t tail;
};

struct Indexa70080 {
    unsigned char prefix[0x118];
    Groupa70080* groups;
    std::uint64_t reserved;
    unsigned count;
};

extern "C" __declspec(dllimport) int CompareNamesa70080(const char*, const char*);

Groupa70080* Functiona70080(Indexa70080* index, const char* name);
