// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond06c60, Bucketd06c60, key, payload, Tabled06c60, reserved, mask, buckets, Ownerd06c60, table, storage, Allocatord06c60, methods, Methodsd06c60, release, allocatord06c60, baseTabled06c60, resource, Closed06c60, Freed06c60, Finishd06c60, Cleard06c60: GUESS(low)
#pragma once

struct Bucketd06c60 {
    long long key;
    char payload[8];
};

struct Tabled06c60 {
    unsigned long long reserved;
    unsigned long long mask;
// The allocation includes mask + 1 trailing buckets.
    Bucketd06c60 buckets[];
};

struct Ownerd06c60 {
    const void* table;
    char reserved[8];
    void* resource;
    Tabled06c60* storage;

    inline void Cleard06c60()
    {
        const auto last = storage->mask;
        for (unsigned long long index = 0; index <= last; ++index) {
            if (storage->buckets[index].key != -2)
                storage->buckets[index].key = -2;
        }
    }
};

struct Allocatord06c60;
struct Methodsd06c60 {
    void* reserved[12];
    void (*release)(Allocatord06c60*, Tabled06c60*);
};

struct Allocatord06c60 {
    Methodsd06c60* methods;
};

extern "C" {
    extern Allocatord06c60* allocatord06c60;
    extern const void* baseTabled06c60[];
    void Closed06c60(void*);
    void Freed06c60(void*);
    void Finishd06c60(Ownerd06c60*);
}

void Functiond06c60(Ownerd06c60* owner);
