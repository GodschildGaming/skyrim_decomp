// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa870d0 Functiona870d0
// Adapted bodies: none.
#include "FreeFunction_a870d0.h"

#include <cmath>

// Check whether the tagged number represents a signed 32-bit integer.
bool Functiona870d0(const Numbera870d0* number)
{
    switch (number->kind) {
    case 1:
        return number->signedValue >= -2147483648LL && number->signedValue <= 2147483647LL;
    case 2:
        return number->unsignedValue <= 2147483647;
    case 3: {
        double whole;
        return number->realValue >= -2147483648.0 && number->realValue <= 2147483647.0 &&
               modf(number->realValue, &whole) == 0.0;
    }
    default:
        return false;
    }
}
