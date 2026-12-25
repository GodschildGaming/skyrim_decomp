// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function8db520, Collection8db520, Array8db520, Record8db520, Writer8db520, Begin8db520, Open8db520, Count8db520, Write8db520, records, data, count, unknown, state: GUESS(low)
#pragma once

struct Record8db520 {
    char data[80];
};

struct Array8db520 {
    Record8db520* data;
    void* unknown;
    unsigned count;
};

struct Collection8db520 {
    void* unknown;
    Array8db520 records;
};

struct Writer8db520;
void Open8db520(Writer8db520*, void*);


struct Writer8db520 {
    char state[24];
    explicit Writer8db520(void* stream) { Open8db520(this, stream); }
    ~Writer8db520();
};

void Begin8db520(Collection8db520*, void*);
void Count8db520(void*, unsigned);
void Write8db520(Record8db520*, Writer8db520*);

void Function8db520(Collection8db520* collection, void* stream);
