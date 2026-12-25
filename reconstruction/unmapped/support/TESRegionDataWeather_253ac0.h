// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: adapted from the merged unmapped/support/TESRegionDataWeather_253c20.h, where the same copy is part of a clone function; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TESRegionDataWeather_253ac0: CRASHLOGGER_PDB(59818@2026.10.24); TESRegionDataWeather, with the address in its name
// weatherEntries, a_other: GUESS(low)
#pragma once

#include <cstddef>

#include "TESRegionDataWeather_253c20.h"

// Region weather data. The merged TESRegionDataWeather has this copy as an inline body only.
class TESRegionDataWeather_253ac0 : public TESRegionData
{
public:
    TESRegionDataWeather_253ac0(const TESRegionDataWeather_253ac0& a_other);  // compared: 0x253ac0
    ~TESRegionDataWeather_253ac0() override;                                  // 00

    WeatherEntryList weatherEntries;  // 10
};
static_assert(offsetof(TESRegionDataWeather_253ac0, weatherEntries) == 0x10, "TESRegionDataWeather_253ac0::weatherEntries offset");
static_assert(sizeof(TESRegionDataWeather_253ac0) == 0x20, "TESRegionDataWeather_253ac0 size");
