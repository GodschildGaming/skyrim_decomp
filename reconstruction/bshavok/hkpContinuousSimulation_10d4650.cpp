// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0x10d4650 hkpContinuousSimulation::Unk_0C
// CI hash: 0x10d4650 ?Unk_0C@hkpContinuousSimulation@@QEAAXPEAPEAVhkpEntity@@HPEAVhkpWorld@@I@Z
// Adapted bodies: none.
#include "hkpContinuousSimulation_10d4650.h"

// Does the base class's work and then, when asked, the continuous part for all entities or for the only one.
void hkpContinuousSimulation::Unk_0C(hkpEntity** a_entities, std::int32_t a_numEntities, hkpWorld* a_world, std::uint32_t a_flags)
{
    hkpSimulation10d4650::Unk_0C(a_entities, a_numEntities, a_world, a_flags);
    if (a_flags & kUpdateContinuous) {
        if (a_numEntities != 1) {
            UpdateMany_10d5db0(a_entities, a_numEntities);
        } else {
            UpdateOne_10d5f40(a_entities[0]);
        }
    }
}
