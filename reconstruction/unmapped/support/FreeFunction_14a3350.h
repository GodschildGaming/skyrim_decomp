// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14a3350, Stream14a3350, Cursor14a3350, advance14a3350, visit14a3350, start, current, bit, position14a3350, unknown: GUESS(low)
#pragma once

struct Stream14a3350 {
    void* unknown;
    const unsigned char* start;
};

struct Cursor14a3350 {
    const unsigned char* current;
    unsigned long long bit;

    unsigned position14a3350(const unsigned char* start) const
    {
        return static_cast<unsigned>((current - start) * 8 + bit);
    }
};

extern "C" void visit14a3350();
extern "C" bool advance14a3350(Stream14a3350*, Cursor14a3350*, void (*)());

int Function14a3350(Stream14a3350* stream, unsigned target);
