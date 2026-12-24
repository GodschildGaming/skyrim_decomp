// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x91c9d0 Obj91c9d0::operator++
// CI hash: 0x91c9d0 ??EObj91c9d0@@QEAAAEAV0@XZ
// Adapted bodies: none
#include "Obj91c9d0.h"
Obj91c9d0& Obj91c9d0::operator++()
{
    unk00 += 0x28;
    return *this;
}
