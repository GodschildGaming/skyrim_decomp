// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged twin 0x632cb0.
// SPDX-License-Identifier: CC0-1.0
// 0x559000 Obj559000::Obj559000
// CI hash: 0x559000 ??0Obj559000@@QEAA@AEBV0@@Z
// Adapted bodies: the compared body, from its twin 0x632cb0 (unmapped/leaves/Unk632cb0_632cb0)
#include "Obj559000.h"

// Copies both words of the other object.
Obj559000::Obj559000(const Obj559000& a_other) :
    unk00(a_other.unk00),
    unk04(a_other.unk04)
{
}
