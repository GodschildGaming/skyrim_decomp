// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x995db0 Obj995db0::operator++
// CI hash: 0x995db0 ??EObj995db0@@QEAAAEAV0@XZ
// Adapted bodies: none
#include "Obj995db0.h"
Obj995db0& Obj995db0::operator++()
{
    unk00 += 0x38;
    return *this;
}
