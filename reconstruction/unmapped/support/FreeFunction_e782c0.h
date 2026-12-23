// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione782c0, Objecte782c0, Blocke782c0, derivedTablee782c0, baseTablee782c0, releasee782c0, clearTaile782c0, clearRighte782c0, clearLefte782c0, clearStoragee782c0, fields, table, unknown, storage, first, second, left, right, tail: GUESS(low)
#pragma once

#include <cstdint>

struct Blocke782c0 {
    std::uint64_t fields[3];
};

struct Objecte782c0 {
    const void* table;
    std::uint64_t unknown[3];
    std::uint64_t storage[26];
    void* first;
    void* second;
    Blocke782c0 left[2];
    Blocke782c0 right[2];
    std::uint64_t tail;
};

extern "C" {
    extern const void* derivedTablee782c0[];
    extern const void* baseTablee782c0[];
    void releasee782c0(void*);
    void clearTaile782c0(void*);
    void clearRighte782c0(Blocke782c0*);
    void clearLefte782c0(Blocke782c0*);
    void clearStoragee782c0(void*);
}

void Functione782c0(Objecte782c0* object);
