// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11e880, Range_11e880, begin, end, limit: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Range_11e880 {
    void** begin;
    void** end;
    void** limit;
};

std::size_t Function11e880(const Range_11e880* range, std::size_t requested);  // compared: 0x11e880
