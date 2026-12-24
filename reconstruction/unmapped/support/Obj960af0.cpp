// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x960af0 Obj960af0::operator++
// CI hash: 0x960af0 ??EObj960af0@@QEAAAEAV0@XZ
// Adapted bodies: none
#include "Obj960af0.h"
Obj960af0& Obj960af0::operator++()
{
    unk00 += 0x10;
    return *this;
}
