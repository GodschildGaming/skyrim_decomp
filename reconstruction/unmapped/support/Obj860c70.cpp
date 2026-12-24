// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x860c70 Obj860c70::operator++
// CI hash: 0x860c70 ??EObj860c70@@QEAAAEAV0@XZ
// Adapted bodies: none
#include "Obj860c70.h"
Obj860c70& Obj860c70::operator++()
{
    unk00 += 0x24;
    return *this;
}
