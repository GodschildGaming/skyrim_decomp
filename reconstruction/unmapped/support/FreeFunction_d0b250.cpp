// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin unmapped/support/Objd0b230.cpp (0xd0b230) to the pinned image listing of this function.
// SPDX-License-Identifier: CC0-1.0
// 0xd0b250 Functiond0b250
// CI hash: 0xd0b250 ?Functiond0b250@@YANXZ
// Adapted bodies: the compared body, from its twin 0xd0b230 (reconstruction/unmapped/support/Objd0b230.cpp).
#include "FreeFunction_d0b250.h"

#include <cstring>

// Returns a bitwise copy of the constant that Functiond0b170 compares with.
double Functiond0b250()
{
    double value;
    std::memcpy(&value, &gExpectedValued0b170, sizeof(value));
    return value;
}
