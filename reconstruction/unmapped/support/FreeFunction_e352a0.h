// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione352a0, Text_e352a0, Key_e352a0, Entry_e352a0, Table_e352a0, Lookup_e352a0, assign_e352a0, hash_e352a0, find_e352a0, length, refs, data, index, text, hash, key, value, extra, metadata, entries, table: GUESS(low)
#pragma once

#include <cstdint>

struct Text_e352a0 {
    uint64_t length;
    uint32_t refs;
    char data[1];
};

struct Key_e352a0 {
    int index;
    uintptr_t text;
    uint64_t hash;
};

struct Entry_e352a0 {
    Key_e352a0 key;
    void* value;
    uint64_t extra;
};

struct Table_e352a0 {
    uint64_t metadata[3];
    Entry_e352a0 entries[1];
};

struct Lookup_e352a0 {
    Table_e352a0* table;
    Key_e352a0 key;
};

extern "C" void assign_e352a0(uintptr_t*, const uintptr_t*);
extern "C" uint64_t hash_e352a0(const char*, uint64_t, unsigned);
extern "C" int64_t find_e352a0(Lookup_e352a0*, Key_e352a0*);
void* Functione352a0(Lookup_e352a0* lookup, int index, const uintptr_t* text);
