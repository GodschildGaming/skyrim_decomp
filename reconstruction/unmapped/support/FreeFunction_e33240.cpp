// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe33240 Functione33240
// Adapted bodies: none
#include "FreeFunction_e33240.h"

// Return items00[a_index] when a_index is below count08, otherwise return null.
// NOTE: original function does not check a_array or items00 for null.
void* Functione33240(const ArrayE33240* a_array, std::uint32_t a_index)
{
    if (a_index >= a_array->count08) {
        return nullptr;
    }
    return a_array->items00[a_index];
}
