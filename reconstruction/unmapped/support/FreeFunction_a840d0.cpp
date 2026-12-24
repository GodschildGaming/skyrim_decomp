// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa840d0 Functiona840d0
// Adapted bodies: none.
#include "FreeFunction_a840d0.h"

// Extract a value for kinds six and seven and mark unavailable results.
Result_a840d0* Functiona840d0(const Input_a840d0* input, Result_a840d0* result)
{
    if ((input->kind == 6 || input->kind == 7) && input->data) {
        result->value = *input->data;
        result->missing = false;
        return result;
    }
    result->value = 0;
    result->missing = true;
    return result;
}
