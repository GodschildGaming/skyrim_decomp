// Source exposure: mixed (the pinned image listing; type names in the pinned image and CrashLogger PDB names through the included Object130a390.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x13a5190 Composite_13a5190::Slot06
// CI hash: 0x13a5190 ?Slot06@Composite_13a5190@@UEAA_NXZ
// Adapted bodies: none.
#include "Composite_13a5190.h"

// Tells whether the job is done: its children are and nothing is pending, or it was stopped.
bool Composite_13a5190::Slot06()
{
    return (CompositeBase130a390::Slot06() && !pending) || isStopped;
}
