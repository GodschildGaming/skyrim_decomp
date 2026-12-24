// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa877b0 Functiona877b0
// Adapted bodies: none.
#include "FreeFunction_a877b0.h"

// Check whether the tagged number represents an unsigned 32-bit integer.
bool Functiona877b0(const Number_a877b0* number)
{
    switch (number->kind) {
    case 1:
        return number->signedValue >= 0 && static_cast<std::uint64_t>(number->signedValue) <= UINT32_MAX;
    case 2:
        return number->unsignedValue <= UINT32_MAX;
    case 3: {
        double whole;
        return number->realValue >= 0 && number->realValue <= UINT32_MAX &&
               modf(number->realValue, &whole) == 0;
    }
    default:
        return false;
    }
}
