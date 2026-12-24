// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x7b1930 Obj7b1930::operator++
// CI hash: 0x7b1930 ??EObj7b1930@@QEAAAEAV0@XZ
// Adapted bodies: none
#include "Obj7b1930.h"
Obj7b1930& Obj7b1930::operator++()
{
    unk00 += 0x10;
    return *this;
}
