// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5690a0 Obj5690a0::Function5690a0
// CI hash: 0x5690a0 ?Function5690a0@Obj5690a0@@QEBA_NAEBUVolume569010@@@Z
// Adapted bodies: none.
#include "Obj5690a0.h"

// guess: tells whether this object reaches the volume; the test itself is the function at 0x569010.
bool Obj5690a0::Function5690a0(const Volume569010& a_volume) const
{
    return Function569010(a_volume, *this);
}
