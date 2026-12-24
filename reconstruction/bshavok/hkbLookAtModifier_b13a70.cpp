// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb13a70 hkbLookAtModifier::hkbLookAtModifier
// CI hash: 0xb13a70 ??0hkbLookAtModifier@@QEAA@AEBV0@@Z
// Adapted bodies: none.
#include "hkbLookAtModifier_b13a70.h"

// Copies another object.
hkbLookAtModifier::hkbLookAtModifier(const hkbLookAtModifier& a_rhs) :
    hkbModifier(a_rhs)
{
    unkC6 = 0;
    unkD0 = g_vector19ba670;
    unkE0 = 0;
    hkString::memCpy(&unk50, &a_rhs.unk50, 0x76);
}
