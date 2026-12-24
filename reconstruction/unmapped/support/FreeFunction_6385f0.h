// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function6385f0, Reader6385f0, Writer6385f0, data, cursor, unknown, tag, length6385f0, encodedSize6385f0, reserve6385f0, encode6385f0: GUESS(low)
#pragma once

#include <cstring>

struct Reader6385f0 {
    virtual ~Reader6385f0();
    virtual unsigned char tag() = 0;
    unsigned char* data;
    unsigned char unknown[20];
    unsigned cursor;
};

struct Writer6385f0 {
    unsigned char* data;
};

unsigned length6385f0(Reader6385f0*);
unsigned encodedSize6385f0(unsigned);
void reserve6385f0(Writer6385f0*, unsigned);
void encode6385f0(unsigned char*, unsigned);

void Function6385f0(Writer6385f0* output, Reader6385f0* input);
