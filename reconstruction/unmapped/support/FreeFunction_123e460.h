// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function123e460, Entry123e460, Table123e460, Request123e460, key, weight, prefix, state, list, first, data, value, Lookup123e460, Insert123e460: GUESS(low)
#pragma once

struct Entry123e460 {
    unsigned key;
    float weight;
};

struct Table123e460 {
    void* prefix;
    char state[0x68];
    char list[0xb8];
    Entry123e460* first;
};

struct Request123e460 {
    void* data;
    void* value;
};

extern "C" unsigned Lookup123e460(Table123e460*, void*, float, Request123e460*, Entry123e460**);
extern "C" void Insert123e460(void*, Entry123e460*);

Entry123e460* Function123e460(Table123e460* table, void* key, void* value, float score, float weight);
