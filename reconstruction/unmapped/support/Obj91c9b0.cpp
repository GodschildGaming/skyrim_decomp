// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x91c9b0 Obj91c9b0::operator++
// CI hash: 0x91c9b0 ??EObj91c9b0@@QEAAAEAV0@XZ
// Adapted bodies: none
#include "Obj91c9b0.h"
Obj91c9b0& Obj91c9b0::operator++()
{
    unk00 += 0x10;
    return *this;
}
