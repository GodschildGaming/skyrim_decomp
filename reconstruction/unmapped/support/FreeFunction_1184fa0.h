// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1184fa0, Pool1184fa0, minimumAlignment, allocate1184fa0, grow1184fa0: GUESS(low)
#pragma once

#include <cstddef>

struct Pool1184fa0 {
    char unknown[16];
    size_t minimumAlignment;
};

extern "C" void* allocate1184fa0(Pool1184fa0*, size_t, size_t);
extern "C" bool grow1184fa0(Pool1184fa0*, size_t);

void* Function1184fa0(Pool1184fa0* pool, size_t size, size_t alignment);
