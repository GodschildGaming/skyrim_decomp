// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Listd30b60, Functiond30b60, dest, source, Entryd30b60, state, unknown, entries, count, Resized30b60, CopyEntryd30b60: GUESS(low)
#pragma once

#include <cstddef>

struct Entryd30b60 {
    unsigned char state;
    char unknown[31];
};

struct Listd30b60 {
    Entryd30b60* entries;
    std::size_t count;
};

extern "C" void Resized30b60(Listd30b60*, Listd30b60*, std::size_t);
extern "C" void CopyEntryd30b60(Entryd30b60*, const Entryd30b60*);

Listd30b60* Functiond30b60(Listd30b60* dest, const Listd30b60* source);
