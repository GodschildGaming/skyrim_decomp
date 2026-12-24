// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xcf28a0 Objcf28a0::operator++
// CI hash: 0xcf28a0 ??EObjcf28a0@@QEAAAEAV0@XZ
// Adapted bodies: none
#include "Objcf28a0.h"
Objcf28a0& Objcf28a0::operator++()
{
    unk00 += 0xFFFFFFFFFFFFFFFC;
    return *this;
}
