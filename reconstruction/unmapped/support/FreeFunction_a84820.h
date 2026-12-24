// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Texta84820, Namesa84820, g_emptya84820, Assigna84820, Functiona84820: GUESS(low)
// Texta84820::storage, Texta84820::size, Texta84820::capacity, Namesa84820::unknown, Namesa84820::names: GUESS(low)
#pragma once

#include <cstdint>
#include <cstring>

// Partial declaration for a string with inline storage and its source table.
struct Texta84820 {
    char storage[16];
    std::uint64_t size;
    std::uint64_t capacity;
};

struct Namesa84820 {
    std::uint8_t unknown[16];
    const char** names;
};

extern "C" {
    extern const char g_emptya84820[];
    void Assigna84820(Texta84820*, const char*, std::uint64_t);
}

Texta84820* Functiona84820(Namesa84820* source, Texta84820* output, int index);
