// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xbb6310 BSDecomposeVectorModifier::BSDecomposeVectorModifier
// CI hash: 0xbb6310 ??0BSDecomposeVectorModifier@@QEAA@XZ
// Adapted bodies: none.
#include "BSDecomposeVectorModifier_bb6310.h"

// Sets a new object to its starting values.
BSDecomposeVectorModifier::BSDecomposeVectorModifier() :
    unk50(0.0f, 0.0f, 0.0f, 0.0f),
    unk60(0),
    unk64(0),
    unk68(0),
    unk6C(0)
{
    userData |= 0x2;
}
