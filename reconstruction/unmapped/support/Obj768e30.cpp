// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x768e30 Obj768e30::operator++
// CI hash: 0x768e30 ??EObj768e30@@QEAAAEAV0@XZ
// Adapted bodies: none
#include "Obj768e30.h"
Obj768e30& Obj768e30::operator++()
{
    unk00 += 0x10;
    return *this;
}
