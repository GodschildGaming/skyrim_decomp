// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x7948c0 Obj7948c0::operator++
// CI hash: 0x7948c0 ??EObj7948c0@@QEAAAEAV0@XZ
// Adapted bodies: none
#include "Obj7948c0.h"
Obj7948c0& Obj7948c0::operator++()
{
    unk00 += 0x2C;
    return *this;
}
