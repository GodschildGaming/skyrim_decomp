// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xbb81c0 BSInterpValueModifier::BSInterpValueModifier
// CI hash: 0xbb81c0 ??0BSInterpValueModifier@@QEAA@XZ
// Adapted bodies: none.
#include "BSInterpValueModifier_bb81c0.h"

// Sets a new object to its starting values.
BSInterpValueModifier::BSInterpValueModifier() :
    unk50(nullptr),
    unk58(nullptr),
    unk60(0)
{
    userData |= 0x2;
}
