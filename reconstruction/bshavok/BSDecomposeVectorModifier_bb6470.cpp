// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xbb6470 BSDecomposeVectorModifier::BSDecomposeVectorModifier
// CI hash: 0xbb6470 ??0BSDecomposeVectorModifier@@QEAA@AEBV0@@Z
// Adapted bodies: none.
#include "BSDecomposeVectorModifier_bb6470.h"

// Copies another object.
BSDecomposeVectorModifier::BSDecomposeVectorModifier(const BSDecomposeVectorModifier& a_rhs) :
    hkbModifier(a_rhs)
{
    unk50 = hkVector4(a_rhs.unk50);
    unk60 = a_rhs.unk60;
    unk64 = a_rhs.unk64;
    unk68 = a_rhs.unk68;
    unk6C = a_rhs.unk6C;
    userData |= 0x2;
}
