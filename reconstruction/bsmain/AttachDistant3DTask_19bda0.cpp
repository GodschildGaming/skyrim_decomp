// Source exposure: mixed (the pinned image listing; through AttachDistant3DTask_19bda0.h, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x19bda0 AttachDistant3DTask_19bda0 (scalar deleting destructor)
// CI hash: 0x19bda0 ??_GAttachDistant3DTask_19bda0@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "AttachDistant3DTask_19bda0.h"

// The constructor is not compared: it is defined so that this unit emits the vftable and with it
// the deleting destructor, which releases the held object and then the task.
AttachDistant3DTask_19bda0::AttachDistant3DTask_19bda0()
{
}
