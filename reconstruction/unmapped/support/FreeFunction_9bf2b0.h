// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Shared9bf2b0, references9bf2b0, Retain9bf2b0, Drop9bf2b0, Payload9bf2b0, kind9bf2b0, object9bf2b0, first9bf2b0, second9bf2b0, Process9bf2b0, Function9bf2b0, Handle9bf2b0, Reference9bf2b0, shared9bf2b0, Group9bf2b0, handle9bf2b0, group9bf2b0: GUESS(low)
#pragma once

#include <intrin.h>
#include <new>

struct Shared9bf2b0 {
    long references9bf2b0;
};
void Retain9bf2b0(void*);
void Drop9bf2b0(Shared9bf2b0*);

struct Handle9bf2b0 {
    void* object9bf2b0;

    Handle9bf2b0(const Handle9bf2b0& source) : object9bf2b0(source.object9bf2b0)
    {
        if (object9bf2b0)
            Retain9bf2b0(object9bf2b0);
    }

    ~Handle9bf2b0();
};

struct Reference9bf2b0 {
    Shared9bf2b0* shared9bf2b0;

    Reference9bf2b0(const Reference9bf2b0& source) : shared9bf2b0(source.shared9bf2b0)
    {
        if (shared9bf2b0) {
// Retain the shared object during processing.
            _InterlockedIncrement(&shared9bf2b0->references9bf2b0);
        }
    }

    ~Reference9bf2b0() { Drop9bf2b0(shared9bf2b0); }
};

struct Group9bf2b0 {
    Handle9bf2b0 handle9bf2b0;
    Reference9bf2b0 first9bf2b0;
    Reference9bf2b0 second9bf2b0;
};

struct Payload9bf2b0 {
    unsigned kind9bf2b0;
    union {
        Group9bf2b0 group9bf2b0;
        void* object9bf2b0;
    };

    Payload9bf2b0(const Payload9bf2b0& source) : kind9bf2b0(source.kind9bf2b0)
    {
        if (kind9bf2b0 == 1)
            new (&group9bf2b0) Group9bf2b0(source.group9bf2b0);
        else
            object9bf2b0 = source.object9bf2b0;
    }

    ~Payload9bf2b0()
    {
        if (kind9bf2b0 == 1)
            group9bf2b0.~Group9bf2b0();
    }
};
void Process9bf2b0(const Payload9bf2b0*);

void Function9bf2b0(void*, void*, const Payload9bf2b0* source);
