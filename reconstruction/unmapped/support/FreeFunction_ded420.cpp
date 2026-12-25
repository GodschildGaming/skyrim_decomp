// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xded420 Functionded420
// Adapted bodies: none.
#include "FreeFunction_ded420.h"

// Returns true when a_bitIndex is in [0, 0xE4] and the corresponding bit in bits665 is set.
bool Functionded420(const Objded420* a_obj, std::int32_t a_bitIndex)
{
    // NOTE: original function does not check a_obj for null.
    if (a_bitIndex >= 0 && a_bitIndex <= 0xE4) {
        const std::int32_t byteIndex = a_bitIndex >> 3;
        const std::int32_t bitOffset = a_bitIndex - (byteIndex * 8);
        if ((a_obj->bits665[byteIndex] & (1u << bitOffset)) != 0) {
            return true;
        }
    }
    return false;
}
