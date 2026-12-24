// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function136630, Buffer136630, begin, end, limit: GUESS(low)
#pragma once

#include <cstddef>

struct Buffer136630 {
    unsigned* begin;
    unsigned* end;
    unsigned* limit;
};

std::size_t Function136630(const Buffer136630* buffer, std::size_t minimum);
