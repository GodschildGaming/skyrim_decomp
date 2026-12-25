// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15d93c0, Reader_15d93c0, next, end, count, bits, DecodeLong_15d93c0: GUESS(low)
#pragma once

struct Reader_15d93c0 {
    const unsigned char* next;
    const unsigned char* end;
    int count;
    unsigned bits;
};

extern "C" unsigned DecodeLong_15d93c0(Reader_15d93c0*, const unsigned short*);

unsigned Function15d93c0(Reader_15d93c0* reader, const unsigned short* table);
