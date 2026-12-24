// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x984cc0 Obj984cc0::operator++
// CI hash: 0x984cc0 ??EObj984cc0@@QEAAAEAV0@XZ
// Adapted bodies: none
#include "Obj984cc0.h"
Obj984cc0& Obj984cc0::operator++()
{
    unk00 += 0x20;
    return *this;
}
