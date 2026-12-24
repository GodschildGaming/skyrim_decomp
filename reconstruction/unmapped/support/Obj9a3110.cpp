// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x9a3110 Obj9a3110::operator++
// CI hash: 0x9a3110 ??EObj9a3110@@QEAAAEAV0@XZ
// Adapted bodies: none
#include "Obj9a3110.h"
Obj9a3110& Obj9a3110::operator++()
{
    unk00 += 0xFFFFFFFFFFFFFFF0;
    return *this;
}
