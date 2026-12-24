// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written after the merged unit of 0xab05b0 (unmapped/support/Objab05b0); the object is copied as a whole from one of its own type, not from a member of another.
// SPDX-License-Identifier: CC0-1.0
// 0xa7c000 Obja7c000::Functiona7c000
// CI hash: 0xa7c000 ?Functiona7c000@Obja7c000@@QEAAAEAV1@AEBV1@@Z
// Adapted bodies: the compared body, from its twin 0xab05b0 (unmapped/support/Objab05b0.cpp).
#include "Obja7c000.h"

// Copies the 16 bytes of the other object and returns this object.
Obja7c000& Obja7c000::Functiona7c000(const Obja7c000& a_other)
{
    *this = a_other;
    return *this;
}
