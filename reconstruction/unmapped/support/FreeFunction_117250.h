// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function117250, Storage117250, first, last, limit: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Storage117250 {
    void** first;
    void** last;
    void** limit;
};

std::size_t Function117250(const Storage117250* storage, std::size_t requested);
