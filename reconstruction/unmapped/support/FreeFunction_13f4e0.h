// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13f4e0, Payload13f4e0, Record13f4e0, first, flagA, flagB, flagC, last, table, payload, g_table13f4e0: GUESS(low)
#pragma once

struct Payload13f4e0 {
    void* first;
    unsigned char flagA;
    unsigned char flagB;
    unsigned char flagC;
    void* last;
};

struct Record13f4e0 {
    const void* table;
    Payload13f4e0 payload;
};

extern "C" const void* const g_table13f4e0[];

Record13f4e0* Function13f4e0(Record13f4e0* record, const Payload13f4e0* source);
