// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione8bc50, Buffer_e8bc50, data, size: GUESS(low)
#pragma once

#include <cstddef>

struct Buffer_e8bc50 {
    unsigned char* data;
    std::size_t size;
};

void Functione8bc50(Buffer_e8bc50* destination, const Buffer_e8bc50* source);
