// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin unmapped/support/Objd0b1d0.cpp (0xd0b1d0) to the pinned image listing of this function.
// SPDX-License-Identifier: CC0-1.0
// 0xd0b1f0 Functiond0b1f0
// CI hash: 0xd0b1f0 ?Functiond0b1f0@@YANXZ
// Adapted bodies: the compared body, from its twin 0xd0b1d0 (reconstruction/unmapped/support/Objd0b1d0.cpp).
#include "FreeFunction_d0b1f0.h"

#include <cstring>

// Returns a bitwise copy of the constant that Functiond0b150 compares with.
double Functiond0b1f0()
{
    double value;
    std::memcpy(&value, &gExpectedValued0b150, sizeof(value));
    return value;
}
