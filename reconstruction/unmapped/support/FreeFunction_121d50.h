// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function121d50, Range121d50, first, last, limit, g_range121d50: GUESS(low)
#pragma once

#include <memory>

struct Range121d50 {
    void** first;
    void** last;
    void** limit;
};

extern "C" Range121d50 g_range121d50;

void Function121d50(void*, void** data, std::size_t size, std::size_t capacity);
