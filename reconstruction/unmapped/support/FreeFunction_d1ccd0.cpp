// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd1ccd0 Functiond1ccd0
// Adapted bodies: none.
#include "FreeFunction_d1ccd0.h"

// Assign both resources while retaining each replacement before releasing its predecessor.
Paird1ccd0* Functiond1ccd0(Paird1ccd0* dest, const Paird1ccd0* source)
{
    auto* first = source->first;
    ++first->count;
    auto* previous = dest->first;
    if (--previous->count == 0) {
        destroyd1ccd0(previous);
    }
    dest->first = first;
    dest->value = source->value;

    if (auto* next = source->second) {
        next->count = (next->count + 1) & 0x8fffffff;
    }
    if (auto* old = dest->second) {
        if (old->count & 0x03ffffff) {
            --old->count;
            released1ccd0(old);
        }
    }
    dest->second = source->second;
    return dest;
}
