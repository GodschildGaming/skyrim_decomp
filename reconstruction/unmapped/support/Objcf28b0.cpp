// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xcf28b0 Objcf28b0::operator++
// CI hash: 0xcf28b0 ??EObjcf28b0@@QEAAAEAV0@XZ
// Adapted bodies: none
#include "Objcf28b0.h"
Objcf28b0& Objcf28b0::operator++()
{
    unk00 += 0xFFFFFFFFFFFFFFFC;
    return *this;
}
