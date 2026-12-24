// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function510340, Record510340, key, first, second, left, right, Transfer510340: GUESS(low)
#pragma once

#include <cstdint>

struct Record510340 {
    std::uint64_t key;
    unsigned first;
    unsigned second;
    void* left;
    void* right;
};

Record510340* Function510340(Record510340* dest, Record510340* source);
