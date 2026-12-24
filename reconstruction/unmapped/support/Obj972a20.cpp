// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x972a20 Obj972a20::operator++
// CI hash: 0x972a20 ??EObj972a20@@QEAAAEAV0@XZ
// Adapted bodies: none
#include "Obj972a20.h"
Obj972a20& Obj972a20::operator++()
{
    unk00 += 0x138;
    return *this;
}
