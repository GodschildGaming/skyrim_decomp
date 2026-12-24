// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe143a0 Obje143a0::Functione143a0
// CI hash: 0xe143a0 ?Functione143a0@Obje143a0@@QEBA_NXZ
// Adapted bodies: none
#include "Obje143a0.h"

// Reports whether flag 4 is set.
bool Obje143a0::Functione143a0() const
{
    return ((unk30 >> 4) & 1) != 0;
}
