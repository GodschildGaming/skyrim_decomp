// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond2dc40, Arrayd2dc40, Entryd2dc40, values, flags, data, size, capacity, resizeStoraged2dc40: GUESS(low)
#pragma once

#include <cstddef>

struct Entryd2dc40 {
    unsigned values[3];
    unsigned flags;
};

struct Arrayd2dc40 {
    Entryd2dc40* data;
    std::size_t size;
    std::size_t capacity;
};

extern "C" void resizeStoraged2dc40(Arrayd2dc40*, Arrayd2dc40*, std::size_t);

void Functiond2dc40(Arrayd2dc40* array, std::size_t count);
