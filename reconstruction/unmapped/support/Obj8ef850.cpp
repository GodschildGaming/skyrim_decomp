// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x8ef850 Obj8ef850::operator++
// CI hash: 0x8ef850 ??EObj8ef850@@QEAAAEAV0@XZ
// Adapted bodies: none
#include "Obj8ef850.h"
Obj8ef850& Obj8ef850::operator++()
{
    unk00 += 0x20;
    return *this;
}
