// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function63ac50, Block_63ac50, data_63ac50, ReadSize_63ac50, Unpack_63ac50: GUESS(low)
#pragma once

#include <cstring>

struct Block_63ac50 {
    const unsigned char* data_63ac50;
};

unsigned ReadSize_63ac50(const unsigned char*, unsigned*, unsigned);
void Unpack_63ac50(const unsigned char*, unsigned, void*, unsigned);

unsigned Function63ac50(const Block_63ac50* block, void* output, unsigned capacity);  // compared: 0x63ac50
