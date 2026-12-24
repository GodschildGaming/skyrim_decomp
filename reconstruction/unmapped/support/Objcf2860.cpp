// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xcf2860 Objcf2860::operator++
// CI hash: 0xcf2860 ??EObjcf2860@@QEAAAEAV0@XZ
// Adapted bodies: none
#include "Objcf2860.h"
Objcf2860& Objcf2860::operator++()
{
    unk00 += 0x4;
    return *this;
}
