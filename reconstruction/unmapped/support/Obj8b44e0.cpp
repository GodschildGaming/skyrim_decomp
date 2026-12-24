// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written after the merged unit of 0x11f3c40 (unmapped/support/Obj11f3c40); the classes, the offset differ.
// SPDX-License-Identifier: CC0-1.0
// 0x8b44e0 Obj8b44e0::Function8b44e0
// CI hash: 0x8b44e0 ?Function8b44e0@Obj8b44e0@@QEBA_NXZ
// Adapted bodies: the compared body, from its twin 0x11f3c40 (unmapped/support/Obj11f3c40.cpp).
#include "Obj8b44e0.h"

// Tells whether the value at 30 of the object behind the pointer is zero.
bool Obj8b44e0::Function8b44e0() const
{
    return data->unk30 == 0;
}
