// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xb55e20 Worldb55e20::Removeb55e20
// CI hash: 0xb55e20 ?Removeb55e20@Worldb55e20@@QEAAXPEAX@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
#include "Worldb55e20.h"

// Runs the removal now, or queues it while the world is locked.
void Worldb55e20::Removeb55e20(void* a_object)
{
    if (locked) {
        Operationb55e20 operation;
        operation.type = 12;
        operation.object = a_object;
        Queueb55e20(operation);
    } else {
        RemoveNowb55e20(a_object);
    }
}
