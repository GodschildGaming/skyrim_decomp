// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x972a00 Obj972a00::operator++
// CI hash: 0x972a00 ??EObj972a00@@QEAAAEAV0@XZ
// Adapted bodies: none
#include "Obj972a00.h"
Obj972a00& Obj972a00::operator++()
{
    unk00 += 0x138;
    return *this;
}
