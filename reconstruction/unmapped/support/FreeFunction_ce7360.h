// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionce7360, Copierce7360, copy: GUESS(low)
#pragma once

#include <cstddef>
#include <cstring>

struct Copierce7360 {
    virtual void copy(void*, const void*, std::size_t) = 0;
};

void Functionce7360(unsigned char* destination, const unsigned char* source, std::size_t encodedSize);
