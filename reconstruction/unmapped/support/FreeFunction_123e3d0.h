// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function123e3d0, Node123e3d0, tag, weight, Store123e3d0, reserved, pool, list, current, Lookup123e3d0, key, Find123e3d0, Insert123e3d0: GUESS(low)
#pragma once

struct Node123e3d0 {
    unsigned tag;
    float weight;
};

struct Store123e3d0 {
    char reserved[8];
    char pool[0x68];
    char list[0xb8];
    Node123e3d0* current;
};

struct Lookup123e3d0 {
    void* pool;
    const void* key;
};

extern "C" unsigned Find123e3d0(Store123e3d0* store, void* context, float initial, Lookup123e3d0* lookup, Node123e3d0** result);
extern "C" void Insert123e3d0(void* list, Node123e3d0* node);

extern "C" Node123e3d0* Function123e3d0(Store123e3d0* store, void* context, const void* key, float weight);
