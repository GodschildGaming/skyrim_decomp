// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x768fe0 Obj768fe0::operator++
// CI hash: 0x768fe0 ??EObj768fe0@@QEAAAEAV0@XZ
// Adapted bodies: none
#include "Obj768fe0.h"
Obj768fe0& Obj768fe0::operator++()
{
    unk00 += 0x10;
    return *this;
}
