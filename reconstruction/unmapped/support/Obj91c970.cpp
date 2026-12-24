// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x91c970 Obj91c970::operator++
// CI hash: 0x91c970 ??EObj91c970@@QEAAAEAV0@XZ
// Adapted bodies: none
#include "Obj91c970.h"
Obj91c970& Obj91c970::operator++()
{
    unk00 += 0x10;
    return *this;
}
