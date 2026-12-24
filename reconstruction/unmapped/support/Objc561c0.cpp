// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written after the merged unit of 0xb4f5d0 (unmapped/support/Objb4f5d0); the class and the offset are read from this function.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc561c0 Objc561c0::Functionc561c0
// CI hash: 0xc561c0 ?Functionc561c0@Objc561c0@@QEAAXAEBT__m128@@@Z
// Adapted bodies: the compared body, from its twin 0xb4f5d0 (unmapped/support/Objb4f5d0.cpp).
#include "Objc561c0.h"

// Stores a four-float vector in the object.
void Objc561c0::Functionc561c0(const __m128& a_value)
{
    unk30 = a_value;
}
