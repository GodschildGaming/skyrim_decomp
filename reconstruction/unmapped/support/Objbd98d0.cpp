// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xbd98d0 Objbd98d0::operator++
// CI hash: 0xbd98d0 ??EObjbd98d0@@QEAAAEAV0@XZ
// Adapted bodies: none
#include "Objbd98d0.h"
Objbd98d0& Objbd98d0::operator++()
{
    unk00 += 0x10;
    return *this;
}
