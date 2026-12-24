// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written after the merged unit of 0xb4f5d0 (unmapped/support/Objb4f5d0); the class and the offset are read from this function.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xad9570 Objad9570::Functionad9570
// CI hash: 0xad9570 ?Functionad9570@Objad9570@@QEAAXAEBT__m128@@@Z
// Adapted bodies: the compared body, from its twin 0xb4f5d0 (unmapped/support/Objb4f5d0.cpp).
#include "Objad9570.h"

// Stores a four-float vector in the object.
void Objad9570::Functionad9570(const __m128& a_value)
{
    unk120 = a_value;
}
