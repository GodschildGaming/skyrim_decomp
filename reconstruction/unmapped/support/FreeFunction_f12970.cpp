// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf12970 Functionf12970
// Adapted bodies: none
#include "FreeFunction_f12970.h"

// Writes a_value into a_array->data20[a_index] and returns true when a_index < count18.
// NOTE: original function does not check a_array or data20 for null.
bool Functionf12970(Array_f12970* a_array, std::uint32_t a_index, std::uint32_t a_value)
{
    if (a_index < a_array->count18) {
        a_array->data20[a_index] = a_value;
        return true;
    }
    return false;
}
