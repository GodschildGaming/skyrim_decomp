// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa814e0 Functiona814e0
// Adapted bodies: none.
#include "FreeFunction_a814e0.h"

// Resolve an occupied slot for tags six and seven and mark other inputs missing.
Resulta814e0* Functiona814e0(const Valuea814e0* input, Resulta814e0* result)
{
    if ((input->tag == 6 || input->tag == 7) && input->slot) {
        result->value = **input->slot;
        result->missing = false;
        return result;
    }

    result->value = nullptr;
    result->missing = true;
    return result;
}
