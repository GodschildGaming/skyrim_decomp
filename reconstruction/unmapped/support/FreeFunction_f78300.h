// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf78300, Resource_f78300, table, references, Table_f78300, unknown, release, Record_f78300, prefix, resource, gap, value, index, Value_f78300, words: GUESS(low)
#pragma once

#include <intrin.h>

struct Resource_f78300;
struct Table_f78300 {
    void* unknown;
    void (*release)(Resource_f78300*);
};

struct Resource_f78300 {
    Table_f78300* table;
    long references;
};

struct Value_f78300 {
    unsigned words[4];
};

struct Record_f78300 {
    unsigned char prefix[0x20];
    Resource_f78300* resource;
    unsigned char gap[8];
    Value_f78300 value;
    unsigned index;
};

void Functionf78300(Record_f78300* record, const Value_f78300* value);
