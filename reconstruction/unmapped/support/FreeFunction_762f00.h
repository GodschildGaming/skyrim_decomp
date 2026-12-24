// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function762f00, Reference762f00, methods, count, Methods762f00, unknown, dispose, Object762f00, reference, reserved, state, gap, flags, resetRequested, Holder762f00, object, status762f00, source762f00, Acquire762f00, Reset762f00, Update762f00: GUESS(low)
#pragma once

#include <intrin.h>

struct Reference762f00;

struct Methods762f00 {
    void* unknown;
    void (*dispose)(Reference762f00*);
};

struct Reference762f00 {
    Methods762f00* methods;
    long count;
};

struct Object762f00 {
    unsigned char unknown[0x20];
    Reference762f00 reference;
    unsigned char reserved[0x98];
    unsigned state;
    unsigned char gap[0x138];
    unsigned flags;

    bool resetRequested() const
    {
        return (flags >> 2) & 1;
    }
};

struct Holder762f00 {
    Object762f00* object;

    ~Holder762f00()
    {
        if (object) {
            auto& reference = object->reference;
// Concurrent owners share the packed reference count.
            if ((_InterlockedDecrement(&reference.count) & 0x3ff) == 0)
                reference.methods->dispose(&reference);
        }
    }
};

extern unsigned status762f00;
extern void* source762f00;
void Acquire762f00(void*, Holder762f00*);
void Reset762f00(void*);
void Update762f00(Object762f00*);

void Function762f00();  // compared: 0x762f00
