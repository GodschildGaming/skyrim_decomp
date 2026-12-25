// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1495450, Object1495450, destroy1495450, references, retain1495450, release1495450, assign1495450: GUESS(low)
#pragma once

#include <intrin.h>

struct Object1495450 {
    virtual void destroy1495450(unsigned flags) = 0;
    long references;
};

inline void retain1495450(Object1495450* object)
{
    if (object) {
// Count a shared reference atomically.
        _InterlockedIncrement(&object->references);
    }
}

inline void release1495450(Object1495450* object)
{
// Only the last owner destroys the object.
    if (object && _InterlockedExchangeAdd(&object->references, -1) == 1)
        object->destroy1495450(1);
}

inline void assign1495450(Object1495450*& slot, Object1495450* value)
{
    Object1495450* previous = slot;
    if (value != previous) {
        retain1495450(value);
        slot = value;
        release1495450(previous);
    }
}

void Function1495450(Object1495450*& left, Object1495450*& right);
