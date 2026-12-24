// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb19440 hkbTwistModifier::hkbTwistModifier
// CI hash: 0xb19440 ??0hkbTwistModifier@@QEAA@AEBV0@@Z
// Adapted bodies: none.
#include "hkbTwistModifier_b19440.h"

// Copies another object.
hkbTwistModifier::hkbTwistModifier(const hkbTwistModifier& a_rhs) :
    hkbModifier(a_rhs)
{
    hkString::memCpy(&unk50, &a_rhs.unk50, 0x1B);
    userData |= 0x1;
}
