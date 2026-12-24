// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written after the merged unit of 0x11f3c40 (unmapped/support/Obj11f3c40); the classes, the offset differ.
// SPDX-License-Identifier: CC0-1.0
// 0xebb160 Objebb160::Functionebb160
// CI hash: 0xebb160 ?Functionebb160@Objebb160@@QEBA_NXZ
// Adapted bodies: the compared body, from its twin 0x11f3c40 (unmapped/support/Obj11f3c40.cpp).
#include "Objebb160.h"

// Tells whether the count at CC of the object behind the pointer is zero.
bool Objebb160::Functionebb160() const
{
    return data->unkCC == 0;
}
