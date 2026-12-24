// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Counted_4363c0, Holder_4363c0, g_count_4363c0, references, Reference_4363c0, reference, object, context, Retain_4363c0, Release_4363c0: GUESS(low)
#pragma once

#include <intrin.h>

extern long g_count_4363c0;

struct Counted_4363c0
{
    Counted_4363c0() : references(0)
    {
// Track the shared object count atomically.
        _InterlockedIncrement(&g_count_4363c0);
    }

    virtual void Release_4363c0();
    long references;
};

inline void Retain_4363c0(Counted_4363c0* value);

inline void Retain_4363c0(Counted_4363c0* value)
{
    if (value) {
// Acquire a shared reference atomically.
        _InterlockedIncrement(&value->references);
    }
}

struct Reference_4363c0
{
    explicit Reference_4363c0(Counted_4363c0* value) : object(value)
    {
        Retain_4363c0(value);
    }

    Counted_4363c0* object;
};

struct Holder_4363c0 : Counted_4363c0
{
    Holder_4363c0(Counted_4363c0* value, void* data);
    void Release_4363c0() override;

    Reference_4363c0 reference;
    void* context;
};
