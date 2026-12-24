// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xbbbbd0 BSTimerModifier::BSTimerModifier
// CI hash: 0xbbbbd0 ??0BSTimerModifier@@QEAA@XZ
// Adapted bodies: none.
#include "BSTimerModifier_bbbbd0.h"

// Sets a new object to its starting values.
BSTimerModifier::BSTimerModifier() :
    unk50(0),
    unk58(-1),
    unk68(false),
    unk6C(0)
{
    userData |= 0x2;
}
