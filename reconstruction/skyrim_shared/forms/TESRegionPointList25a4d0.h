// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// TESRegionPointList25a4d0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); TESRegionPointList there, a partial view, the address ends the name
// RegionBound25a4d0, ResetBounds, x, y, minimum, maximum, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct RegionBound25a4d0
{
    float x;  // 00
    float y;  // 04
};

// The part of TESRegionPointList that holds its bounds. The merged views of the class leave them unnamed.
class TESRegionPointList25a4d0
{
public:
    void ResetBounds();  // compared: 0x25a4d0

    std::uint8_t      unk00[0x1C];  // 00
    RegionBound25a4d0 minimum;      // 1C
    RegionBound25a4d0 maximum;      // 24
};
static_assert(offsetof(TESRegionPointList25a4d0, minimum) == 0x1C, "TESRegionPointList25a4d0::minimum offset");
static_assert(offsetof(TESRegionPointList25a4d0, maximum) == 0x24, "TESRegionPointList25a4d0::maximum offset");
