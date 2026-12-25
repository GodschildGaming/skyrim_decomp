// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond77d00, Tabled77d00, Entryd77d00, entries, pool, unknown, references, Namesd77d00, Interned77d00, Registerd77d00, Released77d00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstring>

struct Entryd77d00 {
    unsigned long long unknown[2];
    unsigned references;
};

struct Tabled77d00 {
    Entryd77d00* entries[157];
    void* pool;
};

extern "C" {
    extern const char* Namesd77d00[157];
    Entryd77d00* Interned77d00(void*, const char*, std::size_t, unsigned);
    void Registerd77d00(Entryd77d00*);
    void Released77d00(Entryd77d00*);
}

void Functiond77d00(Tabled77d00* table);  // compared: 0xd77d00
