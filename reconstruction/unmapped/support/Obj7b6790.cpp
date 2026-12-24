// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x7b6790 Obj7b6790::operator++
// CI hash: 0x7b6790 ??EObj7b6790@@QEAAAEAV0@XZ
// Adapted bodies: none
#include "Obj7b6790.h"
Obj7b6790& Obj7b6790::operator++()
{
    unk00 += 0x10;
    return *this;
}
