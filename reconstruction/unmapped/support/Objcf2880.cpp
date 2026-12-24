// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xcf2880 Objcf2880::operator++
// CI hash: 0xcf2880 ??EObjcf2880@@QEAAAEAV0@XZ
// Adapted bodies: none
#include "Objcf2880.h"
Objcf2880& Objcf2880::operator++()
{
    ++unk00;
    return *this;
}
