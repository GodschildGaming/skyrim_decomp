// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf7a110 Functionf7a110
// CI hash: 0xf7a110 ?Functionf7a110@@YAMPEBUValuesf7a110@@G@Z
// Adapted bodies: none.
#include "FreeFunction_f7a110.h"

// Select one of three values or return the largest finite float.
float Functionf7a110(const Valuesf7a110* values, unsigned short index)
{
    switch (index) {
    case 0: return values->first;
    case 1: return values->second;
    case 2: return values->third;
    default: return FLT_MAX;
    }
}
