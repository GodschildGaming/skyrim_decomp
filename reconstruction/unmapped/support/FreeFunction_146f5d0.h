// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function146f5d0, Buffer146f5d0, begin, active, capacity, length, local, copyStorage146f5d0: GUESS(low)
#pragma once

#include <cstddef>

struct Buffer146f5d0 {
    char16_t* begin;
    char16_t* active;
    std::size_t capacity;
    std::size_t length;
    char16_t local[];
};

extern "C" void copyStorage146f5d0(Buffer146f5d0*, const Buffer146f5d0*);

Buffer146f5d0* Function146f5d0(Buffer146f5d0* dest, const Buffer146f5d0* source);
