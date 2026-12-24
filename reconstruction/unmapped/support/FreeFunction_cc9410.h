// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Entrycc9410, value, reserved, taggedKey, Tablecc9410, unknown, entries, count, Comparecc9410, Functioncc9410, table, key, result, i: GUESS(low)
#pragma once

#include <cstdint>

struct Entrycc9410 {
    unsigned value;
    unsigned reserved;
    std::uintptr_t taggedKey;
};

struct Tablecc9410 {
    char unknown[16];
    Entrycc9410* entries;
    int count;
};

extern "C" int Comparecc9410(const void*, std::uintptr_t);

int Functioncc9410(const Tablecc9410* table, const void* key, unsigned* result);
