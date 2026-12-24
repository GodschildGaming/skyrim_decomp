// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb069e0 hkbComputeDirectionModifier::hkbComputeDirectionModifier
// CI hash: 0xb069e0 ??0hkbComputeDirectionModifier@@QEAA@AEBV0@@Z
// Adapted bodies: none.
#include "hkbComputeDirectionModifier_b069e0.h"

// Copies another object.
hkbComputeDirectionModifier::hkbComputeDirectionModifier(const hkbComputeDirectionModifier& a_rhs) :
    hkbModifier(a_rhs),
    unk50(a_rhs.unk50),
    unk60(g_vector19ba670),
    unk70(0),
    unk74(0),
    unk81(0)
{
    hkString::memCpy(&unk78, &a_rhs.unk78, 0x9);
}
