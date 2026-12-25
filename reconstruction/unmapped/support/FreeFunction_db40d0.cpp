// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdb40d0 Functiondb40d0
// Adapted bodies: none.
#include "FreeFunction_db40d0.h"

// Clamp the requested slice and retain the shared empty value for an empty range.
Value_db40d0** Functiondb40d0(Value_db40d0** result, Handle_db40d0* source, int start, int count)
{
    if (!count) {
        *result = source->getEmpty_db40d0();
        ++(*result)->refs_db40d0;
        return result;
    }

    if (start < 0)
        start = 0;
    int size = length_db40d0(source);
    if (start >= size) {
        *result = source->getEmpty_db40d0();
        ++(*result)->refs_db40d0;
    } else {
        if (count < 0 || start + count > size)
            count = size - start;
        slice_db40d0(source, result, start, start + count);
    }
    return result;
}
