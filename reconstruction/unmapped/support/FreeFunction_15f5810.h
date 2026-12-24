// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15f5810, Sample15f5810, Record15f5810, prefix, sample, tag, x, y, z: GUESS(low)
#pragma once

#include <cstddef>

struct Sample15f5810 {
    unsigned tag;
    float x;
    float y;
    float z;
};

struct Record15f5810 {
    unsigned char prefix[0x8C];
    Sample15f5810 sample;
};

void Function15f5810(Record15f5810* record, const Sample15f5810* source);
