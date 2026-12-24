// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xbbbae0 BSSpeedSamplerModifier::BSSpeedSamplerModifier
// CI hash: 0xbbbae0 ??0BSSpeedSamplerModifier@@QEAA@AEBV0@@Z
// Adapted bodies: none.
#include "BSSpeedSamplerModifier_bbbae0.h"

// Copies another object.
BSSpeedSamplerModifier::BSSpeedSamplerModifier(const BSSpeedSamplerModifier& a_rhs) :
    hkbModifier(a_rhs),
    unk50(a_rhs.unk50),
    unk54(a_rhs.unk54),
    unk58(a_rhs.unk58),
    unk5C(a_rhs.unk5C)
{
    userData |= 0x2;
}
