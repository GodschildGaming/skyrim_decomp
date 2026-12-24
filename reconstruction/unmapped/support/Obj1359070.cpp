// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written after the merged unit of 0xab05b0 (unmapped/support/Objab05b0); the object is copied as a whole from one of its own type, not from a member of another.
// SPDX-License-Identifier: CC0-1.0
// 0x1359070 Obj1359070::Function1359070
// CI hash: 0x1359070 ?Function1359070@Obj1359070@@QEAAAEAV1@AEBV1@@Z
// Adapted bodies: the compared body, from its twin 0xab05b0 (unmapped/support/Objab05b0.cpp).
#include "Obj1359070.h"

// Copies the 16 bytes of the other object and returns this object.
Obj1359070& Obj1359070::Function1359070(const Obj1359070& a_other)
{
    *this = a_other;
    return *this;
}
