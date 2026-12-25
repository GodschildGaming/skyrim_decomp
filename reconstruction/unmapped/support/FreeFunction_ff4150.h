// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionff4150, Fieldff4150, Readerff4150, Inputff4150, unknown, angle, position, read, reader, beginff4150, periodff4150: GUESS(low)
#pragma once

#include <cstdint>

struct Fieldff4150 {
    unsigned char unknown[12];
    short angle;
};

struct Readerff4150 {
    void* unknown;
    unsigned position;
    unsigned (*read)(Readerff4150*, short*, unsigned, unsigned*, unsigned);
};

struct Inputff4150 {
    unsigned char unknown[0x298];
    Readerff4150* reader;
};

void beginff4150(Fieldff4150*, Inputff4150*);

void Functionff4150(Fieldff4150* field, Inputff4150* input);
