// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function8dbb00, Entry_8dbb00, List_8dbb00, WriteCount_8dbb00, WriteEntry_8dbb00, WriteValue_8dbb00, data, value, unknown, entries, reserved, count: GUESS(low)
#pragma once

struct Entry_8dbb00 {
    unsigned char data[24];
    unsigned value;
    unsigned unknown;
};

struct List_8dbb00 {
    Entry_8dbb00* entries;
    unsigned long long reserved;
    unsigned count;
};

extern "C" void WriteCount_8dbb00(void*, unsigned);
extern "C" void WriteEntry_8dbb00(Entry_8dbb00*, void*);
extern "C" void WriteValue_8dbb00(void*, unsigned*, unsigned, unsigned, unsigned);

void Function8dbb00(List_8dbb00* list, void* stream);
