// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function673940, Owner673940, State673940, Result673940, Source673940, Table673940, Interface673940, Access673940, table, blocked, state, flags, status673940, source, prefix, gap, lookup673940, slots, get, value: GUESS(low)
#pragma once

#include <cstdint>

struct Source673940;
struct State673940 {
    char prefix[0x108];
    unsigned flags;

    unsigned char status673940() const { return static_cast<unsigned char>(flags >> 13); }
    char gap[0x1dc];
    void* value;
};

struct Owner673940;
struct Table673940 {
    void* slots[94];
    bool (*blocked)(Owner673940*);
};

struct Owner673940 {
    Table673940* table;
    char gap[0x1f0];
    State673940* state;
};

struct Interface673940;
struct Access673940 {
    void* slots[4];
    void* (*get)(Interface673940*);
};

struct Interface673940 {
    Access673940* table;
};

struct Result673940 {
    char prefix[32];
    Interface673940 source;
};

Result673940* lookup673940(Source673940*, void*);

void* Function673940(Owner673940* owner, Source673940* source);
