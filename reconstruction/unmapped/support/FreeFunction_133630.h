// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function133630, Fields_133630, first, a, b, c, last, Record_133630, table, fields, g_table_133630, record, source: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Fields_133630 {
    void* first;
    unsigned char a;
    unsigned char b;
    unsigned char c;
    void* last;
};

struct Record_133630 {
    const void* table;
    Fields_133630 fields;
};

extern "C" const void* g_table_133630[];

Record_133630* Function133630(Record_133630* record, const Fields_133630* source);
