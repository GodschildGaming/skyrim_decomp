// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function2e59b0, Item2e59b0, Ops2e59b0, Ref2e59b0, RefOps2e59b0, Hold2e59b0, Find2e59b0, Check2e59b0, Update2e59b0, slots, get, methods, destroy, references, prefix, kind, reserved, ref, unknown, owner, item: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

#include <intrin.h>

struct Item2e59b0;
struct Ops2e59b0 {
    void* slots[112];
    void* (*get)(Item2e59b0*);
};

struct Ref2e59b0;
struct RefOps2e59b0 {
    void* reserved;
    void (*destroy)(Ref2e59b0*);
};

struct Ref2e59b0 {
    RefOps2e59b0* methods;
    long references;
};

struct Item2e59b0 {
    Ops2e59b0* methods;
    char prefix[18];
    unsigned char kind;
    Ref2e59b0 ref;
    char unknown[48];
    void* owner;
};

struct Hold2e59b0 {
    Item2e59b0* item;

    inline Hold2e59b0(Item2e59b0* value) : item(value)
    {
        if (item) {
// Retain during the callback.
            _InterlockedIncrement(&item->ref.references);
        }
    }

    inline ~Hold2e59b0()
    {
        if (item) {
            auto& ref = item->ref;
// Release the packed reference count atomically.
            if (!(_InterlockedDecrement(&ref.references) & 1023))
                ref.methods->destroy(&ref);
        }
    }
};

Item2e59b0* Find2e59b0(void*);
bool Check2e59b0(void*);
void Update2e59b0(void*, Item2e59b0*, unsigned);

void Function2e59b0(void* context);  // compared: 0x2e59b0
