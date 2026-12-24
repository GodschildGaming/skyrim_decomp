// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb18da0 hkbSetWorldFromModelModifier::hkbSetWorldFromModelModifier
// CI hash: 0xb18da0 ??0hkbSetWorldFromModelModifier@@QEAA@AEBV0@@Z
// Adapted bodies: none.
#include "hkbSetWorldFromModelModifier_b18da0.h"

// Copies another object.
hkbSetWorldFromModelModifier::hkbSetWorldFromModelModifier(const hkbSetWorldFromModelModifier& a_rhs) :
    hkbModifier(a_rhs)
{
    hkString::memCpy(&unk50, &a_rhs.unk50, 0x22);
}
