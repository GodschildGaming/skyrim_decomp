// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function115be0, Storage_115be0, first, last, limit: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Storage_115be0
{
    void** first;
    void** last;
    void** limit;
};

extern "C" std::size_t Function115be0(const Storage_115be0* storage, std::size_t requested);
