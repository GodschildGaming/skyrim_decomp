// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb07090 hkbDampingModifier::hkbDampingModifier
// CI hash: 0xb07090 ??0hkbDampingModifier@@QEAA@AEBV0@@Z
// Adapted bodies: none.
#include "hkbDampingModifier_b07090.h"

// Copies another object.
hkbDampingModifier::hkbDampingModifier(const hkbDampingModifier& a_rhs) :
    hkbModifier(a_rhs)
{
    unk90 = g_vector19ba670;
    unkA0 = g_vector19ba670;
    userData |= 0x1;
    unkB0 = nullptr;
    hkString::memCpy(&unk50, &a_rhs.unk50, 0x30);
    unk80 = hkVector4(0.0f, 0.0f, 0.0f, 0.0f);
    unk64 = 0;
}
