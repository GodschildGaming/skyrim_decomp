// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x93bbb0 Obj93bbb0::operator++
// CI hash: 0x93bbb0 ??EObj93bbb0@@QEAAAEAV0@XZ
// Adapted bodies: none
#include "Obj93bbb0.h"
Obj93bbb0& Obj93bbb0::operator++()
{
    unk00 += 0x60;
    return *this;
}
