// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged twin 0xf909c0.
// SPDX-License-Identifier: CC0-1.0
// 0x13a4f0 Obj13a4f0::Function13a4f0
// CI hash: 0x13a4f0 ?Function13a4f0@Obj13a4f0@@QEAAXAEBV1@@Z
// Adapted bodies: the compared body, from its twin 0xf909c0 (unmapped/wrappers/FreeFunction_f909c0)
#include "Obj13a4f0.h"

// Copies both words from the other object.
void Obj13a4f0::Function13a4f0(const Obj13a4f0& a_other)
{
    unk00 = a_other.unk00;
    unk04 = a_other.unk04;
}
