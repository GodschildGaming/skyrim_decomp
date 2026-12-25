// Source exposure: mixed (the pinned image listing and its run-time type information; the included header bshavok/hkbNode.h, which draws on CommonLibSSE-NG declarations and CrashLogger PDB layouts, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xadf4e0 hkbBindable_adf4e0::FinishLoadedObject
// CI hash: 0xadf4e0 ?FinishLoadedObject@hkbBindable_adf4e0@@SAXPEAXH@Z
// Adapted bodies: none.
#include "hkbBindable_adf4e0.h"

#include <new>

// Builds a loaded hkbBindable in place; placement new leaves a null pointer alone.
void hkbBindable_adf4e0::FinishLoadedObject(void* a_object, std::int32_t a_finishing)
{
    hkFinishLoadedObjectFlag flag;
    flag.finishing = a_finishing;
    ::new (a_object) hkbBindable(flag);
}
