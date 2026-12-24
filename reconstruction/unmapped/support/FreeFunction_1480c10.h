// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1480c10, Buffer1480c10, storage, size, capacity, data: GUESS(low)
#pragma once

#include <string.h>

struct Buffer1480c10 {
    unsigned char storage[64];
    unsigned size;
    unsigned capacity;
    unsigned char* data;
};

Buffer1480c10* Function1480c10(Buffer1480c10* buffer, const void* source);
