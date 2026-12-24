// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x822b50 Obj822b50::operator++
// CI hash: 0x822b50 ??EObj822b50@@QEAAAEAV0@XZ
// Adapted bodies: none
#include "Obj822b50.h"
Obj822b50& Obj822b50::operator++()
{
    unk00 += 0xA8;
    return *this;
}
