// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb14750 hkbMoveCharacterModifier::hkbMoveCharacterModifier
// CI hash: 0xb14750 ??0hkbMoveCharacterModifier@@QEAA@AEBV0@@Z
// Adapted bodies: none.
#include "hkbMoveCharacterModifier_b14750.h"

// Copies another object.
hkbMoveCharacterModifier::hkbMoveCharacterModifier(const hkbMoveCharacterModifier& a_rhs) :
    hkbModifier(a_rhs)
{
    unk50 = hkVector4(a_rhs.unk50);
    unk60 = 0;
}
