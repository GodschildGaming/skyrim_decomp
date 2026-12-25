// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3b1ee0 Function3b1ee0
// Adapted bodies: none
#include "FreeFunction_3b1ee0.h"

// Writes value at index in values20 when the buffer is non-null and index is in bounds.
bool Function3b1ee0(Array3b1ee0* arr, std::uint32_t index, float value)
{
    if (arr->values20 != nullptr && index < arr->count1C)
    {
        arr->values20[index] = value;
        return true;
    }
    return false;
}
