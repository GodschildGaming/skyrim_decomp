// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1095180 Function1095180
// Adapted bodies: none.
#include "FreeFunction_1095180.h"

// Exchange two bytes within a word.
static inline void Swap_1095180(unsigned char& left, unsigned char& right)
{
    unsigned char saved = left;
    left = right;
    right = saved;
}

// Reverse the bytes in each complete four-byte word.
static inline void Reverse_1095180(unsigned char* data, unsigned count)
{
    for (unsigned i = 0; i < count; ++i, data += 4) {
        Swap_1095180(data[0], data[3]);
        Swap_1095180(data[1], data[2]);
    }
}

// Reverse each word temporarily and preserve the resulting block across restoration.
void Function1095180(unsigned char* data, int size, Block_1095180* block)
{
    const unsigned count = size / 4;
    Reverse_1095180(data, count);
    Block_1095180 saved = *block;
    Reverse_1095180(data, count);
    *block = saved;
}
