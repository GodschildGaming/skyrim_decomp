// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd782c0 Objd782c0::Functiond782c0
// CI hash: 0xd782c0 ?Functiond782c0@Objd782c0@@QEBA_NXZ
// Adapted bodies: none
#include "Objd782c0.h"

// Reports whether flag 5 is set.
bool Objd782c0::Functiond782c0() const
{
    return ((unk18 >> 5) & 1) != 0;
}
