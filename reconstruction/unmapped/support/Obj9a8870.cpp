// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x9a8870 Obj9a8870::operator++
// CI hash: 0x9a8870 ??EObj9a8870@@QEAAAEAV0@XZ
// Adapted bodies: none
#include "Obj9a8870.h"
Obj9a8870& Obj9a8870::operator++()
{
    unk00 += 0x18;
    return *this;
}
