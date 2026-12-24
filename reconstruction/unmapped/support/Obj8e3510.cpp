// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x8e3510 Obj8e3510::operator++
// CI hash: 0x8e3510 ??EObj8e3510@@QEAAAEAV0@XZ
// Adapted bodies: none
#include "Obj8e3510.h"
Obj8e3510& Obj8e3510::operator++()
{
    unk00 += 0x28;
    return *this;
}
