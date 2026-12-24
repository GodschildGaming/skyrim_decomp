// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond41ae0, Itemd41ae0, Listd41ae0, Registryd41ae0, unknown, id, items, data, size, capacity, sequence, resized41ae0: GUESS(low)
#pragma once

#include <cstdint>

struct Itemd41ae0 {
    unsigned char unknown[0x58];
    unsigned id;
};

struct Listd41ae0 {
    Itemd41ae0** data;
    std::uint64_t size;
    std::uint64_t capacity;
};

struct Registryd41ae0 {
    unsigned char unknown[0x2628];
    Listd41ae0 items;
    unsigned sequence;
};

extern "C" void resized41ae0(Listd41ae0*, Listd41ae0*, std::uint64_t);

extern "C" unsigned Functiond41ae0(Registryd41ae0* registry, Itemd41ae0* item);
