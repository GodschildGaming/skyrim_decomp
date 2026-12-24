// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x9eda60 Obj9eda60::operator++
// CI hash: 0x9eda60 ??EObj9eda60@@QEAAAEAV0@XZ
// Adapted bodies: none
#include "Obj9eda60.h"
Obj9eda60& Obj9eda60::operator++()
{
    unk00 += 0x10;
    return *this;
}
