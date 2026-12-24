// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione670e0, Layoute670e0, Extrae670e0, Blocke670e0, prefix, words, gap, pairs, extra, reserved, count, tail, block, width: GUESS(low)
#pragma once

struct Extrae670e0 {
    unsigned char prefix[0x28];
    unsigned long long words;
};

struct Blocke670e0 {
    unsigned char prefix[4];
    unsigned width;
};

struct Layoute670e0 {
    unsigned char prefix[0x18];
    unsigned long long words;
    unsigned char gap[0x20];
    unsigned long long pairs;
    Extrae670e0* extra;
    unsigned char reserved[0x1c];
    unsigned count;
    unsigned char tail[8];
    Blocke670e0* block;
};

unsigned long long Functione670e0(const Layoute670e0* layout);  // compared: 0xe670e0
