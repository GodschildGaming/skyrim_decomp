// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione0c2f0, Iteme0c2f0, Contexte0c2f0, Poole0c2f0, Arenae0c2f0, Allocatee0c2f0, Reade0c2f0, Loge0c2f0, Adde0c2f0, g_descriptore0c2f0, g_formate0c2f0, descriptor, first, second, reserved, cursor, remaining, unknown, pool, logger, arena: GUESS(low)
#pragma once

#include <cstdint>

struct Iteme0c2f0 {
    const void* descriptor;
    std::uint16_t first;
    std::uint16_t second;
    unsigned reserved;
};

struct Poole0c2f0 {
    Iteme0c2f0* cursor;
    std::uint64_t remaining;
};

struct Arenae0c2f0 {
    std::uint8_t unknown[0x10];
    Poole0c2f0 pool;
};

struct Contexte0c2f0 {
    std::uint8_t unknown[0x20];
    std::uint8_t logger[0x18];
    Arenae0c2f0* arena;
};

extern const char g_descriptore0c2f0[];
extern const char g_formate0c2f0[];
extern Iteme0c2f0* Allocatee0c2f0(Poole0c2f0*, std::uint64_t);
extern void Reade0c2f0(Iteme0c2f0*, Contexte0c2f0*);
extern void Loge0c2f0(void*, const char*, ...);
extern void Adde0c2f0(Contexte0c2f0*, Iteme0c2f0*);

void Functione0c2f0(Contexte0c2f0* context);
