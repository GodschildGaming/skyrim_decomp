// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function130c90, Payload130c90, first, flags, last, Record130c90, table, payload, g_table130c90: GUESS(low)
#pragma once

struct Payload130c90
{
    void* first;
    unsigned char flags[3];
    void* last;
};

struct Record130c90
{
    const void* table;
    Payload130c90 payload;
};

extern "C" const void* const g_table130c90[];

Record130c90* Function130c90(Record130c90* record, const Payload130c90& source);
