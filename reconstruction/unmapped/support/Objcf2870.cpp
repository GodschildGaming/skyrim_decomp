// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xcf2870 Objcf2870::operator++
// CI hash: 0xcf2870 ??EObjcf2870@@QEAAAEAV0@XZ
// Adapted bodies: none
#include "Objcf2870.h"
Objcf2870& Objcf2870::operator++()
{
    unk00 += 0x20;
    return *this;
}
