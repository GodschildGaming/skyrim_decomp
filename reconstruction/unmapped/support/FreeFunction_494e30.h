// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function494e30, Ref494e30, Ops494e30, Object494e30, Owner494e30, State494e30, Resolve494e30, unused, release, ops, count, prefix, ref, object, result, flags, scale, gap, mode: GUESS(low)
#pragma once

#include <intrin.h>

struct Ref494e30;

struct Ops494e30 {
    void (*unused)();
    void (*release)(Ref494e30*);
};

struct Ref494e30 {
    Ops494e30* ops;
    long count;
};

struct Object494e30 {
    unsigned char prefix[32];
    Ref494e30 ref;
};

struct Owner494e30 {
    Object494e30* object;

    inline Owner494e30(Object494e30* value) : object(value)
    {
        if (object) {
// Retain the shared reference atomically.
            _InterlockedIncrement(&object->ref.count);
        }
    }

    inline ~Owner494e30()
    {
        if (object) {
            auto& ref = object->ref;
// Drop the shared reference atomically.
            if ((_InterlockedDecrement(&ref.count) & 0x3ff) == 0)
                ref.ops->release(&ref);
        }
    }
};

struct State494e30 {
    void* prefix;
    void* result;
    unsigned flags;
    float scale;
    unsigned char gap[8];
    unsigned char mode;
};

void* Resolve494e30(Owner494e30*, float);

void Function494e30(State494e30* state, Object494e30* object, unsigned char mode, float scale);
