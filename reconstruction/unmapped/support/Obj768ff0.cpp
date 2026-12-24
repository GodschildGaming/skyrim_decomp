// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x768ff0 Obj768ff0::operator++
// CI hash: 0x768ff0 ??EObj768ff0@@QEAAAEAV0@XZ
// Adapted bodies: none
#include "Obj768ff0.h"
Obj768ff0& Obj768ff0::operator++()
{
    unk00 += 0x10;
    return *this;
}
