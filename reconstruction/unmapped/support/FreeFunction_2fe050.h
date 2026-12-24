// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function2fe050, Object_2fe050, Handle_2fe050, Source_2fe050, Slot_2fe050, Table_2fe050, refs, value, source, unknown, slots, read, submit_2fe050: GUESS(low)
#pragma once

#include <intrin.h>

struct Object_2fe050 {
    virtual ~Object_2fe050();
    long refs;
};

struct Handle_2fe050 {
    Object_2fe050* value;

    ~Handle_2fe050() {
        auto object = value;
        if (object) {
// Release the shared reference atomically.
            if (_InterlockedExchangeAdd(&object->refs, -1) == 1)
                delete object;
        }
    }
};

struct Source_2fe050 {
    virtual ~Source_2fe050();
    virtual void unknown();
    virtual void read(Handle_2fe050*);
};

struct Slot_2fe050 {
    Source_2fe050* source;
    unsigned char unknown[112];
};

struct Table_2fe050 {
    unsigned char unknown[112];
    Slot_2fe050 slots[42];
};

void submit_2fe050(void*, Handle_2fe050*, bool);

void Function2fe050(Table_2fe050* table, void** destination);
