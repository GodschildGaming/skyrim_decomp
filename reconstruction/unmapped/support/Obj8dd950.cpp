// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x8dd950 Obj8dd950::operator++
// CI hash: 0x8dd950 ??EObj8dd950@@QEAAAEAV0@XZ
// Adapted bodies: none
#include "Obj8dd950.h"
Obj8dd950& Obj8dd950::operator++()
{
    unk00 += 0x4;
    return *this;
}
