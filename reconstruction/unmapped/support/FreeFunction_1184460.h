// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Block1184460, basis, x, y, z, w, Pool1184460, Methods1184460, unknown, requestBlock, methods, Owner1184460, prefix, block, pool, Initialize1184460, Function1184460, owner, source: GUESS(low)
#pragma once

struct Block1184460 {
    float basis[12];
    float x, y, z, w;
};

struct Pool1184460;
struct Methods1184460 {
    void* unknown[10];
    Block1184460* (*requestBlock)(Pool1184460*, unsigned, unsigned);
};

struct Pool1184460 {
    Methods1184460* methods;
};

struct Owner1184460 {
    char prefix[0x38];
    Block1184460* block;
    char unknown[0x20];
    Pool1184460* pool;
};

extern "C" void Initialize1184460(Block1184460*);

void Function1184460(Owner1184460* owner, const Block1184460* source);
