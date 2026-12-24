// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione80b90, Pagese80b90, Growe80b90, positione80b90, counte80b90, unknowne80b90, blockse80b90, appende80b90: GUESS(low)
#pragma once

struct Pagese80b90;
extern "C" void Growe80b90(Pagese80b90*, unsigned long long);

struct Pagese80b90 {
    unsigned long long positione80b90;
    unsigned long long counte80b90;
    unsigned long long unknowne80b90;
    unsigned char** blockse80b90;

    void appende80b90(unsigned char value)
    {
        const auto page = positione80b90 >> 12;
        if (page >= counte80b90)
            Growe80b90(this, page);
        blockse80b90[page][positione80b90 & 4095] = value;
        ++positione80b90;
    }
};

void Functione80b90(Pagese80b90** stream, unsigned value);
