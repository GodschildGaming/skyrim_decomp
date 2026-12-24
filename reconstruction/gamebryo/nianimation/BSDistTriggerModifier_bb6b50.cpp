// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xbb6b50 BSDistTriggerModifier::BSDistTriggerModifier
// CI hash: 0xbb6b50 ??0BSDistTriggerModifier@@QEAA@XZ
// Adapted bodies: none.
#include "BSDistTriggerModifier_bb6b50.h"

// Sets a new object to its starting values.
BSDistTriggerModifier::BSDistTriggerModifier() :
    unk50(0.0f, 0.0f, 0.0f, 0.0f),
    unk68(-1)
{
    userData |= 0x1;
}
