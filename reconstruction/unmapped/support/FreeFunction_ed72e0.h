// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioned72e0, Transfered72e0, total, reserved, start, capacity, used, end, Stateed72e0, unknown, size, pending, prepareed72e0: GUESS(low)
#pragma once

#include <cstddef>

struct Transfered72e0 {
    std::size_t total;
    void* reserved;
    std::size_t start;
    unsigned capacity;
    unsigned used;
    std::size_t end;
};

struct Stateed72e0 {
    unsigned char unknown[48];
    std::size_t size;
    Transfered72e0* pending;
};

extern "C" bool prepareed72e0(Stateed72e0*, bool);

unsigned Functioned72e0(Stateed72e0* state, std::size_t* size, bool mode);
