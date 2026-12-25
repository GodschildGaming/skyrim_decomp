// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf12990 Functionf12990
// Adapted bodies: none
#include "FreeFunction_f12990.h"

// Return items20[a_index] when a_index is below count18, otherwise return 0.
// NOTE: original function does not check a_array or items20 for null.
std::uint32_t Functionf12990(const ArrayF12990* a_array, std::uint32_t a_index)
{
    if (a_index < a_array->count18) {
        return a_array->items20[a_index];
    }
    return 0U;
}
