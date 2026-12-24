// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x90cef0 Obj90cef0::operator++
// CI hash: 0x90cef0 ??EObj90cef0@@QEAAAEAV0@XZ
// Adapted bodies: none
#include "Obj90cef0.h"
Obj90cef0& Obj90cef0::operator++()
{
    unk00 += 0x100;
    return *this;
}
