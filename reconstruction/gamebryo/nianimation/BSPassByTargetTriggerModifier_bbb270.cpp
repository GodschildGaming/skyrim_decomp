// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xbbb270 BSPassByTargetTriggerModifier::BSPassByTargetTriggerModifier
// CI hash: 0xbbb270 ??0BSPassByTargetTriggerModifier@@QEAA@XZ
// Adapted bodies: none.
#include "BSPassByTargetTriggerModifier_bbb270.h"

// Sets a new object to its starting values.
BSPassByTargetTriggerModifier::BSPassByTargetTriggerModifier() :
    unk50(0.0f, 0.0f, 0.0f, 0.0f),
    unk60(0),
    unk70(0.0f, 0.0f, 0.0f, 0.0f),
    unk80(-1),
    unk90(1)
{
    userData |= 0x1;
}
