// Source exposure: mixed (CrashLogger PDB names and the executable's RTTI through NiAVObject_104ca70.h; the pinned image listing; a Fallout 4 symbol name and a sibling source through bscore/AutoMemContext.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x3f9040 CollisionSyncOwner::SyncCollision
// CI hash: 0x3f9040 ?SyncCollision@CollisionSyncOwner@@QEAAXXZ
// Adapted bodies: none
#include "CollisionSyncOwner_3f9040.h"

#include "../../bscore/AutoMemContext.h"

// Marks every collision object under the 3D object to follow its updates.
void CollisionSyncOwner::SyncCollision()
{
    AutoMemContext context(kCollisionSyncContext);
    if (object) {
        NiAVObject::MarkCollisionObjectsSyncOnUpdateRecursive(object, true, true);
    }
}
