// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x982100 Obj982100::operator++
// CI hash: 0x982100 ??EObj982100@@QEAAAEAV0@XZ
// Adapted bodies: none
#include "Obj982100.h"
Obj982100& Obj982100::operator++()
{
    unk00 += 0x18;
    return *this;
}
