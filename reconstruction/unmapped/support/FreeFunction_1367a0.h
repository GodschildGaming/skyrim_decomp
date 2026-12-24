// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1367a0, Buffer_1367a0, first, last, limit: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Buffer_1367a0 {
    void** first;
    void** last;
    void** limit;
};

std::size_t Function1367a0(const Buffer_1367a0* buffer, std::size_t required);
