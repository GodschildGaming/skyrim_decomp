// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12e610 Obj12e610::Function12e610
// CI hash: 0x12e610 ?Function12e610@Obj12e610@@SAXAEAM0@Z
// Adapted bodies: none.
#include "Obj12e610.h"

// Swaps two floats.
void Obj12e610::Function12e610(float& a_left, float& a_right)
{
    float value = a_left;
    a_left = a_right;
    a_right = value;
}
