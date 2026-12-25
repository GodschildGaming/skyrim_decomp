// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xfcba80 Functionfcba80
// Adapted bodies: none.
#include "FreeFunction_fcba80.h"

#include <cstring>

// Returns the raw 32-bit representation of a_obj->value2C.
std::uint32_t Functionfcba80(const Objfcba80* a_obj)
{
    // NOTE: original function does not check a_obj for null.
    const float value = a_obj->value2C;
    std::uint32_t bits = 0u;
    std::memcpy(&bits, &value, sizeof(bits));
    return bits;
}
