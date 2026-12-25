// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1468b40 Obj1468b40::Function1468b40
// CI hash: 0x1468b40 ?Function1468b40@Obj1468b40@@QEBA_NXZ
// Adapted bodies: none.
#include "Obj1468b40.h"

// Whether the top bit of the first byte is set.
bool Obj1468b40::Function1468b40() const
{
    return (*unk00 & 0x80) != 0;
}
