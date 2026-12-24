// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x79a5f0 Obj79a5f0::operator++
// CI hash: 0x79a5f0 ??EObj79a5f0@@QEAAAEAV0@XZ
// Adapted bodies: none
#include "Obj79a5f0.h"
Obj79a5f0& Obj79a5f0::operator++()
{
    unk00 += 0x40;
    return *this;
}
