// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionec6c60, OwnerEc6c60, TableEc6c60, RefEc6c60, HandleEc6c60, DestroyEc6c60, AcquireEc6c60, ProcessEc6c60, refs, ptr, slots, length, table, unknown, start, saved: GUESS(low)
#pragma once

#include <intrin.h>

struct RefEc6c60 {
    long refs;
};

extern "C" void DestroyEc6c60(RefEc6c60*);

struct HandleEc6c60 {
    RefEc6c60* ptr = nullptr;

    ~HandleEc6c60()
    {
// Release the shared reference atomically.
        if (ptr && _InterlockedExchangeAdd(&ptr->refs, -1) == 1) {
            DestroyEc6c60(ptr);
        }
    }
};

struct OwnerEc6c60;
struct TableEc6c60 {
    void* slots[12];
    unsigned (*length)(OwnerEc6c60*);
};

struct OwnerEc6c60 {
    TableEc6c60* table;
    char unknown[24];
    unsigned start;
    unsigned saved;
};

extern "C" void AcquireEc6c60(OwnerEc6c60*, HandleEc6c60*);
int ProcessEc6c60(OwnerEc6c60*, HandleEc6c60*);

int Functionec6c60(OwnerEc6c60* owner);  // compared: 0xec6c60
