// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x93bb90 Obj93bb90::operator++
// CI hash: 0x93bb90 ??EObj93bb90@@QEAAAEAV0@XZ
// Adapted bodies: none
#include "Obj93bb90.h"
Obj93bb90& Obj93bb90::operator++()
{
    unk00 += 0x20;
    return *this;
}
