// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1348d0, Storage1348d0, first, last, limit: GUESS(low)
#pragma once

#include <cstddef>

struct Storage1348d0 {
    void** first;
    void** last;
    void** limit;
};

std::size_t Function1348d0(const Storage1348d0* storage, std::size_t required);
