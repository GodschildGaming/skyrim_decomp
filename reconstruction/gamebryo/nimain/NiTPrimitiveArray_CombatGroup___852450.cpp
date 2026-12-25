// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the group table comes from the merged header of 0x81a870.
// SPDX-License-Identifier: CC0-1.0
// 0x852450 NiTPrimitiveArray_CombatGroup___852450::Function852450
// CI hash: 0x852450 ?Function852450@NiTPrimitiveArray_CombatGroup___852450@@QEBAMPEAX@Z
// Adapted bodies: none
#include "NiTPrimitiveArray_CombatGroup___852450.h"

// Looks a_source up in every group that is set and keeps the lowest value.
float NiTPrimitiveArray_CombatGroup___852450::Function852450(void* a_source) const
{
    float lowest = g_default_81a870;
    for (std::uint32_t i = 0; i < end; ++i) {
        const Table_81a870* const group = groups[i];
        if (group) {
            const float value = Function81a870(group, a_source);
            const bool isLowestSoFar = value <= lowest;
            if (isLowestSoFar) {
                lowest = value;
            }
        }
    }
    return lowest;
}
