// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layouts; names from the included skyrim_shared/inventory/SpecificItemCollector_4042f0.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; the base class comes from skyrim_shared/inventory/SpecificItemCollector_4042f0.h, the layout of the hit is the CrashLogger one.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x108f030 hkpClosestRayHitCollector_108f030::hkpClosestRayHitCollector_108f030
// CI hash: 0x108f030 ??0hkpClosestRayHitCollector_108f030@@QEAA@XZ
// Adapted bodies: none.
#include "hkpClosestRayHitCollector_108f030.h"

// Starts without a hit.
hkpClosestRayHitCollector_108f030::hkpClosestRayHitCollector_108f030()
{
    Reset();
}
