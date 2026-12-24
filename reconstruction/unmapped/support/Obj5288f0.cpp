// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5288f0 Obj5288f0::CopyValue
// CI hash: 0x5288f0 ?CopyValue@Obj5288f0@@QEAAXAEBUSource5288f0@@@Z
// Adapted bodies: none.
#include "Obj5288f0.h"

// Copies one value out of the source object.
void Obj5288f0::CopyValue(const Source5288f0& a_source)
{
    unk20 = a_source.unk08;
}
