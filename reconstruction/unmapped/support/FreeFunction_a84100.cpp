// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa84100 Functiona84100
// Adapted bodies: none.
#include "FreeFunction_a84100.h"

// Copy the payload for tags six and seven or mark the result missing.
Result_a84100* Functiona84100(const Value_a84100* source, Result_a84100* result)
{
    if ((source->tag == 6 || source->tag == 7) && source->payload) {
        result->value = *source->payload;
        result->missing = false;
        return result;
    }

    result->value = 0;
    result->missing = true;
    return result;
}
