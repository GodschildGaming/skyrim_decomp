// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x860c60 Obj860c60::operator++
// CI hash: 0x860c60 ??EObj860c60@@QEAAAEAV0@XZ
// Adapted bodies: none
#include "Obj860c60.h"
Obj860c60& Obj860c60::operator++()
{
    unk00 += 0x18;
    return *this;
}
