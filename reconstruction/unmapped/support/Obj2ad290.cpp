// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x2ad290 Obj2ad290::Function2ad290
// CI hash: 0x2ad290 ?Function2ad290@Obj2ad290@@QEBA_NXZ
// Adapted bodies: none
#include "Obj2ad290.h"

// Reports whether flag 10 is set.
bool Obj2ad290::Function2ad290() const
{
    return ((unk28 >> 10) & 1) != 0;
}
