// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1462390 CallbackJob_1462390::~CallbackJob_1462390
// CI hash: 0x1462390 ??1CallbackJob_1462390@@UEAA@XZ
// 0x1463410 CallbackJob_1462390::`scalar deleting destructor'
// CI hash: 0x1463410 ??_GCallbackJob_1462390@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "CallbackJob_1462390.h"

// Detaches from the object that waits first, so that it cannot reach the callback while that is destroyed.
CallbackJob_1462390::~CallbackJob_1462390()
{
    Detach();
}
