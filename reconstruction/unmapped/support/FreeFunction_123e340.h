// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function123e340, Entry123e340, key, weight, Store123e340, prefix, pool, list, Request123e340, context, lookup123e340, append123e340: GUESS(low)
#pragma once

struct Entry123e340 {
    unsigned key;
    float weight;
};

struct Store123e340 {
    unsigned char prefix[8];
    unsigned char pool[0x68];
    unsigned char list[1];
};

struct Request123e340 {
    void* pool;
    void* context;
};

extern "C" int lookup123e340(Store123e340*, void*, float, Request123e340*, Entry123e340**);
extern "C" void append123e340(void*, Entry123e340*);

Entry123e340* Function123e340(Store123e340* store, void* key, void* context, float parameter, float weight);
