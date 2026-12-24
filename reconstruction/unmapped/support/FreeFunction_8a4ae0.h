// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function8a4ae0, Object8a4ae0, Handle8a4ae0, Reader8a4ae0, Stream8a4ae0, State8a4ae0, Dispatch8a4ae0, refs, object, slots, read, methods, data, prefix, value, field, tail, Begin8a4ae0, Open8a4ae0, Field8a4ae0, Tail8a4ae0: GUESS(low)
#pragma once

#include <intrin.h>

struct Object8a4ae0 {
    virtual ~Object8a4ae0();
    long refs;
};

struct Handle8a4ae0 {
    Object8a4ae0* object;

    explicit Handle8a4ae0(Object8a4ae0* value) : object(value)
    {
        if (object) {
// Keep the object alive during dispatch.
            _InterlockedIncrement(&object->refs);
        }
    }

    ~Handle8a4ae0()
    {
        auto* held = object;
        if (held) {
// Drop the shared reference atomically.
            if (_InterlockedExchangeAdd(&held->refs, -1) == 1)
                delete held;
        }
    }
};

struct Stream8a4ae0;
struct Reader8a4ae0;
struct Dispatch8a4ae0 {
    void* slots[12];
    void (*read)(Reader8a4ae0*, Handle8a4ae0*);
};

void Open8a4ae0(Reader8a4ae0*, Stream8a4ae0*);

struct Reader8a4ae0 {
    Dispatch8a4ae0* methods;
    void* data;
    explicit Reader8a4ae0(Stream8a4ae0* stream) { Open8a4ae0(this, stream); }
    ~Reader8a4ae0();
};

struct State8a4ae0 {
    unsigned char prefix[0x38];
    Object8a4ae0* value;
    void* field;
    unsigned char tail[1];
};

void Begin8a4ae0(State8a4ae0*, Stream8a4ae0*);
void Field8a4ae0(Stream8a4ae0*, void*);
void Tail8a4ae0(unsigned char*, Stream8a4ae0*);

void Function8a4ae0(State8a4ae0* state, Stream8a4ae0* stream);
