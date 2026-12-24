// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Rangee3af10, start, length, data, Tablee3af10, ranges, count, Ownere3af10, reserved, table, Cursore3af10, source, index, Searche3af10, first, last, flags, cursor, owner, key, Begine3af10, Functione3af10, search: GUESS(low)
#pragma once

struct Rangee3af10 {
    long long start;
    long long length;
    void* data;
};

struct Tablee3af10 {
    Rangee3af10* ranges;
    long long count;
};

struct Ownere3af10 {
    char reserved[32];
    Tablee3af10 table;
};

struct Cursore3af10 {
    Tablee3af10* source;
    long long index;
};

struct Searche3af10 {
    void* first;
    void* last;
    unsigned short flags;
    Tablee3af10* table;
    Cursore3af10 cursor;
    Ownere3af10* owner;
    long long key;
};

extern void Begine3af10(Tablee3af10* table, Cursore3af10* cursor);

Searche3af10* Functione3af10(Searche3af10* search, Ownere3af10* owner, long long key);  // compared: 0xe3af10
