// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x93f6e0 Obj93f6e0::operator++
// CI hash: 0x93f6e0 ??EObj93f6e0@@QEAAAEAV0@XZ
// Adapted bodies: none
#include "Obj93f6e0.h"
Obj93f6e0& Obj93f6e0::operator++()
{
    unk00 += 0x20;
    return *this;
}
