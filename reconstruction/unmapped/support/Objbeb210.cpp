// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xbeb210 Objbeb210::operator++
// CI hash: 0xbeb210 ??EObjbeb210@@QEAAAEAV0@XZ
// Adapted bodies: none
#include "Objbeb210.h"
Objbeb210& Objbeb210::operator++()
{
    unk00 += 0x10;
    return *this;
}
