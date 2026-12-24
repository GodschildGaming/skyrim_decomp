// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xcf2890 Objcf2890::operator++
// CI hash: 0xcf2890 ??EObjcf2890@@QEAAAEAV0@XZ
// Adapted bodies: none
#include "Objcf2890.h"
Objcf2890& Objcf2890::operator++()
{
    unk00 += 0x18;
    return *this;
}
