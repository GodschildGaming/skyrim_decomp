// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa87730 Functiona87730
// Adapted bodies: none.
#include "FreeFunction_a87730.h"
#include <math.h>

// Check whether the tagged number represents an unsigned 64-bit integer.
bool Functiona87730(const Numbera87730* number)
{
    switch (number->kind) {
    case 1:
        return number->signedValue >= 0;
    case 2:
        return true;
    case 3: {
        double integer;
        return number->realValue >= 0.0 && number->realValue < 18446744073709551616.0 &&
               modf(number->realValue, &integer) == 0.0;
    }
    default:
        return false;
    }
}
