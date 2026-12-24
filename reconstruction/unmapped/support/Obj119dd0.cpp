// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written after the merged unit of 0xb6d160 (unmapped/support/Objb6d160); the class and the offsets differ.
// SPDX-License-Identifier: CC0-1.0
// 0x119dd0 Obj119dd0::Function119dd0
// CI hash: 0x119dd0 ?Function119dd0@Obj119dd0@@QEAAXM@Z
// Adapted bodies: the compared body, from its twin 0xb6d160 (unmapped/support/Objb6d160.cpp).
#include "Obj119dd0.h"

// Sets the right edge so that the rectangle gets the given width.
void Obj119dd0::Function119dd0(float a_width)
{
    right = a_width + left;
}
