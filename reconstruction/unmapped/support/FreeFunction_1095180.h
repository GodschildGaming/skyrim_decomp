// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1095180, Block_1095180, bytes, Reverse_1095180, Swap_1095180: GUESS(low)
#pragma once

#include <cstdint>

struct Block_1095180 {
    unsigned char bytes[16];
};

void Function1095180(unsigned char* data, int size, Block_1095180* block);
