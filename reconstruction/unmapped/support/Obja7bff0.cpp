// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written after the merged unit of 0xab05b0 (unmapped/support/Objab05b0); the object is copied as a whole from one of its own type, not from a member of another.
// SPDX-License-Identifier: CC0-1.0
// 0xa7bff0 Obja7bff0::Functiona7bff0
// CI hash: 0xa7bff0 ?Functiona7bff0@Obja7bff0@@QEAAAEAV1@AEBV1@@Z
// Adapted bodies: the compared body, from its twin 0xab05b0 (unmapped/support/Objab05b0.cpp).
#include "Obja7bff0.h"

// Copies the 16 bytes of the other object and returns this object.
Obja7bff0& Obja7bff0::Functiona7bff0(const Obja7bff0& a_other)
{
    *this = a_other;
    return *this;
}
