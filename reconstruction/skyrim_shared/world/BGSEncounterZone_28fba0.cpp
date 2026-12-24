// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: written from the pinned image listing after its twin 0x6f12b0 (leaves/NullSafePtrGet.cpp); the class and the members are this function's own
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x28fba0 BGSEncounterZone_28fba0::GetLocationUnkEC
// CI hash: 0x28fba0 ?GetLocationUnkEC@BGSEncounterZone_28fba0@@QEBAEXZ
// Adapted bodies: the compared body, from its twin 0x6f12b0 (leaves/NullSafePtrGet.cpp)
#include "BGSEncounterZone_28fba0.h"

// Returns the byte that BGSEncounterZone::SetAttachTime reads from the location, or 0 without a location.
std::uint8_t BGSEncounterZone_28fba0::GetLocationUnkEC() const
{
    return data.location ? data.location->unkEC : 0;
}
