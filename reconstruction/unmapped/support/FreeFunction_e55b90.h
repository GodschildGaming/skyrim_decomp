// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione55b90, Object_e55b90, table, unknown, allocation, Allocator_e55b90, Table_e55b90, slots, release, allocator_e55b90, objectTable_e55b90, baseTable_e55b90, destroyBase_e55b90, freeSized_e55b90: GUESS(low)
#pragma once

struct Object_e55b90 {
    const void* table;
    unsigned char unknown[16];
    void* allocation;
};

struct Allocator_e55b90 {
    struct Table_e55b90 {
        void* slots[12];
        void (*release)(Allocator_e55b90*, void*);
    }* table;
};

extern Allocator_e55b90* allocator_e55b90;
extern const void* objectTable_e55b90[];
extern const void* baseTable_e55b90[];
void destroyBase_e55b90(Object_e55b90* object);
void freeSized_e55b90(void* object, unsigned long long size);

Object_e55b90* Functione55b90(Object_e55b90* object, unsigned flags);
