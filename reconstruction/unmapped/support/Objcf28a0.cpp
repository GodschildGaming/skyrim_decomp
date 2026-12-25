// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xcf28a0 Objcf28a0::operator--
// CI hash: 0xcf28a0 ??FObjcf28a0@@QEAAAEAV0@XZ
// Adapted bodies: none
#include "Objcf28a0.h"

// Steps back by one element of four bytes.
Objcf28a0& Objcf28a0::operator--()
{
    unk00 -= 4;
    return *this;
}
