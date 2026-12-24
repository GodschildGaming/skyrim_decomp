// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x9d2ab0 Obj9d2ab0::operator++
// CI hash: 0x9d2ab0 ??EObj9d2ab0@@QEAAAEAV0@XZ
// Adapted bodies: none
#include "Obj9d2ab0.h"
Obj9d2ab0& Obj9d2ab0::operator++()
{
    unk00 += 0x10;
    return *this;
}
