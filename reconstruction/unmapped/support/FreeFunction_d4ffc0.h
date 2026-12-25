// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond4ffc0, Listd4ffc0, entries, count, Ownerd4ffc0, prefix, list, resized4ffc0, released4ffc0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstring>

struct Listd4ffc0 {
    void** entries;
    std::size_t count;
};

struct Ownerd4ffc0 {
    char prefix[0x25e8];
    Listd4ffc0 list;
};

void resized4ffc0(Listd4ffc0*, std::size_t);
void released4ffc0(void*);

void Functiond4ffc0(Ownerd4ffc0* owner, void* value);
