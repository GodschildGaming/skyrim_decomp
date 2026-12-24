// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x91c980 Obj91c980::operator++
// CI hash: 0x91c980 ??EObj91c980@@QEAAAEAV0@XZ
// Adapted bodies: none
#include "Obj91c980.h"
Obj91c980& Obj91c980::operator++()
{
    unk00 += 0x30;
    return *this;
}
