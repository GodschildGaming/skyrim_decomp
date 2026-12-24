// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione28c70, Pathe28c70, prefix, kind, gap, x, y, unknown, dx, dy, cx, cy, stepX, stepY, Readere28c70, path, index, advancee28c70: GUESS(low)
#pragma once

struct Pathe28c70 {
    char prefix[52];
    unsigned char kind;
    char gap[11];
    unsigned x, y;
    char unknown[32];
    unsigned dx, dy, cx, cy, stepX, stepY;
};

struct Readere28c70 {
    Pathe28c70* path;
    unsigned index;
};

extern "C" void advancee28c70(Pathe28c70*);

void Functione28c70(Readere28c70* reader, unsigned* output);
