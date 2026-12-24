// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x92e3d0 Obj92e3d0::operator++
// CI hash: 0x92e3d0 ??EObj92e3d0@@QEAAAEAV0@XZ
// Adapted bodies: none
#include "Obj92e3d0.h"
Obj92e3d0& Obj92e3d0::operator++()
{
    unk00 += 0x10;
    return *this;
}
