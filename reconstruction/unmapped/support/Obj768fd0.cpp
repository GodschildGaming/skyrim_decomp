// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x768fd0 Obj768fd0::operator++
// CI hash: 0x768fd0 ??EObj768fd0@@QEAAAEAV0@XZ
// Adapted bodies: none
#include "Obj768fd0.h"
Obj768fd0& Obj768fd0::operator++()
{
    unk00 += 0x10;
    return *this;
}
