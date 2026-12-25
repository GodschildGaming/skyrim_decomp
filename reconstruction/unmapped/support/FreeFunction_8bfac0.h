// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function8bfac0, Object8bfac0, references, Reference8bfac0, object, Visitor8bfac0, Operations8bfac0, slots, visit, operations, state, Owner8bfac0, prefix, member, unknown, tail, prepare8bfac0, finish8bfac0: GUESS(low)
#pragma once

#include <intrin.h>

struct Object8bfac0 {
    virtual ~Object8bfac0();
    long references;
};

struct Reference8bfac0 {
    Object8bfac0* object;

    explicit Reference8bfac0(Object8bfac0* value) : object(value)
    {
        if (object) {
// Keep the object alive during the visit.
            _InterlockedIncrement(&object->references);
        }
    }

    ~Reference8bfac0()
    {
        auto held = object;
// Release the temporary ownership atomically.
        if (held && _InterlockedDecrement(&held->references) == 0)
            delete held;
    }
};

struct Visitor8bfac0;
struct Operations8bfac0 {
    void (*slots[12])();
    void (*visit)(Visitor8bfac0*, Reference8bfac0*);
};

struct Visitor8bfac0 {
    Operations8bfac0* operations;
    unsigned char state[16];

    explicit Visitor8bfac0(void*);
    ~Visitor8bfac0();
};

struct Owner8bfac0 {
    unsigned char prefix[0x38];
    Object8bfac0* member;
    unsigned char unknown[0x18];
    unsigned char tail[1];
};

void prepare8bfac0(Owner8bfac0*, void*);
void finish8bfac0(void*, void*);

void Function8bfac0(Owner8bfac0* owner, void* context);
