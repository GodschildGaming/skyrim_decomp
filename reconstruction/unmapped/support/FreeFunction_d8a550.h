// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond8a550, Prefix_d8a550, Owner_d8a550, Context_d8a550, Object_d8a550, Dispatch_d8a550, unknown, table, kind, data, output, object, gap, key, count, get_d8a550, index_d8a550, lookup_d8a550, set_d8a550: GUESS(low)
#pragma once

struct Object_d8a550;
struct Dispatch_d8a550 {
    void* unknown[2];
    int (*kind)(Object_d8a550*);
};

struct Object_d8a550 {
    Dispatch_d8a550* table;
    unsigned char unknown[120];
};

struct Prefix_d8a550 {
    unsigned char unknown[0x98];
};

struct Owner_d8a550 : Prefix_d8a550, Object_d8a550 {
    void* data;
};

struct Context_d8a550 {
    void* unknown;
    void* output;
    Object_d8a550* object;
    unsigned char gap[24];
    void* key;
    int count;
};

extern "C" {
    void* get_d8a550(Context_d8a550*, int);
    int index_d8a550(void*, void*);
    unsigned long long lookup_d8a550(void*, int, int);
    void set_d8a550(void*, double);
}

void Functiond8a550(Context_d8a550* context);
