// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: adapted from the merged unmapped/support/TESRegionDataWeather_253c20.h, where the same copy is part of a clone function; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x253ac0 TESRegionDataWeather_253ac0::TESRegionDataWeather_253ac0
// CI hash: 0x253ac0 ??0TESRegionDataWeather_253ac0@@QEAA@AEBV0@@Z
// Adapted bodies: the compared body, from the inline copy constructor in the merged reconstruction/unmapped/support/TESRegionDataWeather_253c20.h (0x253c20)
#include "TESRegionDataWeather_253ac0.h"

// Copies the common region data and the list of weathers.
TESRegionDataWeather_253ac0::TESRegionDataWeather_253ac0(const TESRegionDataWeather_253ac0& a_other) : TESRegionData(a_other)
{
    weatherEntries.CopyFrom(&a_other.weatherEntries, false);
}
