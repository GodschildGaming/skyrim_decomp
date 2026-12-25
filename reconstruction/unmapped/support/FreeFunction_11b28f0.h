// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Buffer11b28f0, data, size, alignment, Factory11b28f0, factory11b28f0, create11b28f0, Function11b28f0, stride, width, height: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include <cstring>

struct Buffer11b28f0 {
    void* data;
    Buffer11b28f0(std::size_t size, unsigned alignment);
    ~Buffer11b28f0();
};

struct Factory11b28f0;
extern "C" Factory11b28f0 factory11b28f0;
void* create11b28f0(Factory11b28f0*, unsigned, unsigned, void*, int, int, bool);

void* Function11b28f0(void*, unsigned stride, unsigned width, unsigned height);
