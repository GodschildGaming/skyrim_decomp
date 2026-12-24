// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xbb6f80 BSEventEveryNEventsModifier::BSEventEveryNEventsModifier
// CI hash: 0xbb6f80 ??0BSEventEveryNEventsModifier@@QEAA@XZ
// Adapted bodies: none.
#include "BSEventEveryNEventsModifier_bb6f80.h"

// Sets a new object to its starting values.
BSEventEveryNEventsModifier::BSEventEveryNEventsModifier() :
    unk50(-1),
    unk58(nullptr),
    unk60(-1),
    unk68(nullptr),
    unk70(1),
    unk71(1),
    unk72(false),
    unk74(0),
    unk78(1)
{
    userData |= 0x3;
}
