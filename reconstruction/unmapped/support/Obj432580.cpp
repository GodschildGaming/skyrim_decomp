// Source exposure: mixed (the pinned image listing; the included headers draw on sibling sources, Fallout 4 symbol names and CrashLogger PDB names; Fallout 4 PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x432580 Obj432580::Obj432580
// CI hash: 0x432580 ??0Obj432580@@QEAA@XZ
// Adapted bodies: none.
#include "Obj432580.h"

// Clears the state and reads the actor limit from the settings.
Obj432580::Obj432580() :
    unk08(true),
    unk10(nullptr),
    unk58(true),
    unk5C(0),
    unk60(false)
{
    // The number of the memory context is assumed; see the header.
    const AutoMemContext context(kAssumedMemoryContext432580);
    maxActors = uiNumActorsAllowedToMorph;
}
