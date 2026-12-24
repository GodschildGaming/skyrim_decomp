// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x8ef840 Obj8ef840::operator++
// CI hash: 0x8ef840 ??EObj8ef840@@QEAAAEAV0@XZ
// Adapted bodies: none
#include "Obj8ef840.h"
Obj8ef840& Obj8ef840::operator++()
{
    unk00 += 0x20;
    return *this;
}
