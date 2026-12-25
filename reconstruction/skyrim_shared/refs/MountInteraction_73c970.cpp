// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x73c970 MountInteraction_73c970::MountInteraction_73c970
// CI hash: 0x73c970 ??0MountInteraction_73c970@@QEAA@XZ
// Adapted bodies: InteractionArray_73c970::InteractionArray_73c970, inlined in the compared body, from FleeArray in reconstruction/skyrim_shared/forms/BGSProcedureFleeExecState_469ee0.h
#include "MountInteraction_73c970.h"

// Starts an empty interaction with room for two entries in its list.
MountInteraction_73c970::MountInteraction_73c970() : entries(2)
{
}
