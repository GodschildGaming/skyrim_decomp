// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdefef0 Functiondefef0
// Adapted bodies: none.
#include "FreeFunction_defef0.h"

static inline void SetPointdefef0(Recorddefef0* dest, float scalar, float x, float y, float z)
{
    dest->scalar = scalar;
    dest->point.x = x;
    dest->point.y = y;
    dest->point.z = z;
}

// Copy a record while retaining the incoming object before releasing the old one.
void Functiondefef0(Recorddefef0* dest, const Recorddefef0* source)
{
    dest->enabled = source->enabled;
    dest->token = source->token;
    if (auto* incoming = source->object) {
// Retain the shared object atomically.
        _InterlockedExchangeAdd(&incoming->refs, 1);
    }
    if (dest->object)
        dest->object->Releasedefef0();
    dest->object = source->object;
    dest->first = source->first;
    dest->second = source->second;
    SetPointdefef0(dest, source->scalar, source->point.x, source->point.y, source->point.z);
    dest->third = source->third;
    dest->fourth = source->fourth;
}
