// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione05f00, Streame05f00, Readere05f00, Recorde05f00, prefix, bitsLeft, gap, position, limit, reserved, data, embedded, tail, active, tag, value, refille05f00, readValuee05f00: GUESS(low)
#pragma once

#include <cstdint>

struct Streame05f00 {
    char prefix[0x29];
    unsigned char bitsLeft;
    char gap[0x22];
    unsigned position;
    unsigned limit;
    char reserved[12];
    unsigned char* data;
};

struct Readere05f00 {
    char prefix[0x48];
    Streame05f00 embedded;
    char tail[0x338];
    Streame05f00* active;
};

struct Recorde05f00 {
    unsigned char tag;
    unsigned value;
};

void refille05f00(Streame05f00* stream);
void readValuee05f00(Readere05f00* reader, unsigned* value, unsigned mode);

void Functione05f00(Recorde05f00* record, Readere05f00* reader, unsigned mode);
