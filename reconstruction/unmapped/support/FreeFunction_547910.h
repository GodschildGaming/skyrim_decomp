// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Object547910, references, Handle547910, object, release547910, held, Provider547910, reserved, acquire, Context547910, unknown, provider, apply547910, Function547910, context, first, mode, second: GUESS(low)
#pragma once

#include <intrin.h>

struct Object547910
{
    virtual ~Object547910();
    long references;
};

struct Handle547910
{
    Object547910* object;
    void release547910()
    {
        Object547910* held = object;
// Release the shared reference atomically.
        if (held && _InterlockedExchangeAdd(&held->references, -1) == 1)
            delete held;
    }

    ~Handle547910() { release547910(); }
};

struct Provider547910
{
    void (*reserved[2])();
    void (*acquire)(void*, Handle547910*);
};

struct Context547910
{
    char unknown[0x38];
    Provider547910* provider;
};

bool apply547910(Object547910*, unsigned, void*, void*);

bool Function547910(Context547910* context, void* first, unsigned mode, void* second);  // compared: 0x547910
