// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written after the merged unit of 0xb6d160 (unmapped/support/Objb6d160); the class and the offsets differ.
// SPDX-License-Identifier: CC0-1.0
// 0x12df30 Obj12df30::Function12df30
// CI hash: 0x12df30 ?Function12df30@Obj12df30@@QEAAXM@Z
// Adapted bodies: the compared body, from its twin 0xb6d160 (unmapped/support/Objb6d160.cpp).
#include "Obj12df30.h"

// Sets the bottom edge so that the rectangle gets the given height.
void Obj12df30::Function12df30(float a_height)
{
    bottom = a_height + top;
}
