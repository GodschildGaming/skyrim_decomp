// Source exposure: mixed (pinned image listing; merged project declarations; CommonLibSSE-NG; the 2013 map).
// Code origin: adapted from a twin, 0x30dc50; class, offsets and flags follow each compared listing.
// Adapted bodies: all six setters, from their twin 0x30dc50 (skyrim_shared/world/TESWorldSpace_30db60)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESWorldSpace_30db70: GUESS(low); a view of the merged class, for setters that it does not declare
// TESWorldSpace_30db70::SetSmallWorld: SYMBOLS(tesv-2013-map); the map lists it right after GetSmallWorld, as here
// TESWorldSpace_30db70::SetCantFastTravel, ::SetNoLODWater, ::SetNoLandscape, ::SetNoSky, ::SetNoGrass: GUESS(low); named after the flag each one sets
// TESWorldSpace_30db70::Flag, kSmallWorld, kCantFastTravel, kNoLODWater, kNoLandscape, kNoSky, kNoGrass: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_set: GUESS(low)
#pragma once

#include <cstdint>

#include "TESWorldSpace_30e1b0.h"

// The merged TESWorldSpace holds the flags byte at 0xA0 but declares none of these setters.
class TESWorldSpace_30db70 : public TESWorldSpace
{
public:
    enum Flag : std::uint8_t
    {
        kSmallWorld = 1 << 0,
        kCantFastTravel = 1 << 1,
        kNoLODWater = 1 << 3,
        kNoLandscape = 1 << 4,
        kNoSky = 1 << 5,
        kNoGrass = 1 << 7
    };

    void SetSmallWorld(bool a_set);  // compared: 0x30db70
    void SetCantFastTravel(bool a_set);  // compared: 0x30dbc0
    void SetNoLODWater(bool a_set);  // compared: 0x30dd10
    void SetNoLandscape(bool a_set);  // compared: 0x30dd60
    void SetNoSky(bool a_set);  // compared: 0x30ddb0
    void SetNoGrass(bool a_set);  // compared: 0x30de00
};
