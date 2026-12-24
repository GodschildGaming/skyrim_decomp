// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11b9f0, Payload11b9f0, first, flags, last, Record11b9f0, table, payload, g_table11b9f0: GUESS(low)
#pragma once

struct Payload11b9f0
{
    void* first;
    unsigned char flags[3];
    void* last;
};

struct Record11b9f0
{
    const void* table;
    Payload11b9f0 payload;
};

extern "C" const void* const g_table11b9f0[];

Record11b9f0* Function11b9f0(Record11b9f0* record, const Payload11b9f0& source);
