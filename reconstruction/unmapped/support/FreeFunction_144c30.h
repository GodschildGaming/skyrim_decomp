// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function144c30, Payload144c30, first, flags, last, Record144c30, table, payload, g_table144c30: GUESS(low)
#pragma once

struct Payload144c30
{
    void* first;
    unsigned char flags[3];
    void* last;
};

struct Record144c30
{
    const void* table;
    Payload144c30 payload;
};

extern "C" const void* const g_table144c30[];

Record144c30* Function144c30(Record144c30* record, const Payload144c30& source);
