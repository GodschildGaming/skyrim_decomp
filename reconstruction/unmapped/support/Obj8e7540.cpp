// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x8e7540 Obj8e7540::operator++
// CI hash: 0x8e7540 ??EObj8e7540@@QEAAAEAV0@XZ
// Adapted bodies: none
#include "Obj8e7540.h"
Obj8e7540& Obj8e7540::operator++()
{
    unk00 += 0x40;
    return *this;
}
