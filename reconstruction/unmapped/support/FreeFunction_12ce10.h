// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12ce10, Storage_12ce10, first, last, limit: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Storage_12ce10
{
    void** first;
    void** last;
    void** limit;
};

extern "C" std::size_t Function12ce10(const Storage_12ce10* storage, std::size_t requested);
