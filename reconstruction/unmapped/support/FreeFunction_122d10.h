// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function122d10, Payload122d10, Record122d10, first, flagA, flagB, flagC, last, table, payload, g_table122d10: GUESS(low)
#pragma once

struct Payload122d10 {
    void* first;
    unsigned char flagA;
    unsigned char flagB;
    unsigned char flagC;
    void* last;
};

struct Record122d10 {
    const void* table;
    Payload122d10 payload;
};

extern "C" const void* const g_table122d10[];

Record122d10* Function122d10(Record122d10* record, const Payload122d10* source);
