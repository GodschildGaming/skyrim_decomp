// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x7ef520 Obj7ef520::operator++
// CI hash: 0x7ef520 ??EObj7ef520@@QEAAAEAV0@XZ
// Adapted bodies: none
#include "Obj7ef520.h"
Obj7ef520& Obj7ef520::operator++()
{
    unk00 += 0x4;
    return *this;
}
