// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa8e2a0 Functiona8e2a0
// Adapted bodies: none.
#include "FreeFunction_a8e2a0.h"

// Follow index and key steps, substituting the fallback for a missing key.
Valuea8e2a0* Functiona8e2a0(const Patha8e2a0* path, Valuea8e2a0* value)
{
    for (auto step = path->first; step != path->last; ++step) {
        if (step->operation == 1) {
            if (value->kind == 6)
                Preparea8e2a0(value);
            value = Elementa8e2a0(value, step->index);
        } else if (step->operation == 2) {
            value = Lookupa8e2a0(value, step->data(), step->data() + step->size());
            if (!value)
                value = missinga8e2a0;
        }
    }
    return value;
}
