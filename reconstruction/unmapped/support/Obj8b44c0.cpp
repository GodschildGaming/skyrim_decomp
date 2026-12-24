// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written after the merged unit of 0x11f3b10 (unmapped/support/Obj11f3b10); the classes, the offset and the constant differ.
// SPDX-License-Identifier: CC0-1.0
// 0x8b44c0 Obj8b44c0::Function8b44c0
// CI hash: 0x8b44c0 ?Function8b44c0@Obj8b44c0@@QEBA_NXZ
// Adapted bodies: the compared body, from its twin 0x11f3b10 (unmapped/support/Obj11f3b10.cpp).
#include "Obj8b44c0.h"

// Tells whether the value at 30 of the object behind the pointer is three.
bool Obj8b44c0::Function8b44c0() const
{
    return data->unk30 == 3;
}
