// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb17240 hkbRotateCharacterModifier::hkbRotateCharacterModifier
// CI hash: 0xb17240 ??0hkbRotateCharacterModifier@@QEAA@AEBV0@@Z
// Adapted bodies: none.
#include "hkbRotateCharacterModifier_b17240.h"

// Copies another object.
hkbRotateCharacterModifier::hkbRotateCharacterModifier(const hkbRotateCharacterModifier& a_rhs) :
    hkbModifier(a_rhs)
{
    unk50 = a_rhs.unk50;
    unk54 = a_rhs.unk54;
    unk60 = hkVector4(a_rhs.unk60);
    unk70 = 0;
}
