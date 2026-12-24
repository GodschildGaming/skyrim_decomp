// Source exposure: mixed (pinned image listing; merged project declarations; CommonLibSSE-NG; the 2013 map).
// Code origin: adapted from a twin, 0x30dc50; class, offsets and flags follow each compared listing.
// Adapted bodies: all six setters, from their twin 0x30dc50 (skyrim_shared/world/TESWorldSpace_30db60)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x30db70 TESWorldSpace_30db70::SetSmallWorld
// 0x30dbc0 TESWorldSpace_30db70::SetCantFastTravel
// 0x30dd10 TESWorldSpace_30db70::SetNoLODWater
// 0x30dd60 TESWorldSpace_30db70::SetNoLandscape
// 0x30ddb0 TESWorldSpace_30db70::SetNoSky
// 0x30de00 TESWorldSpace_30db70::SetNoGrass
// CI hash: 0x30db70 ?SetSmallWorld@TESWorldSpace_30db70@@QEAAX_N@Z
// CI hash: 0x30dbc0 ?SetCantFastTravel@TESWorldSpace_30db70@@QEAAX_N@Z
// CI hash: 0x30dd10 ?SetNoLODWater@TESWorldSpace_30db70@@QEAAX_N@Z
// CI hash: 0x30dd60 ?SetNoLandscape@TESWorldSpace_30db70@@QEAAX_N@Z
// CI hash: 0x30ddb0 ?SetNoSky@TESWorldSpace_30db70@@QEAAX_N@Z
// CI hash: 0x30de00 ?SetNoGrass@TESWorldSpace_30db70@@QEAAX_N@Z
#include "TESWorldSpace_30db70.h"

// Marks the world space as a small world, or clears the mark.
void TESWorldSpace_30db70::SetSmallWorld(bool a_set)
{
    if (a_set) {
        flags |= kSmallWorld;
    } else {
        flags &= ~kSmallWorld;
    }
}

// Forbids fast travel from the world space, or allows it again.
void TESWorldSpace_30db70::SetCantFastTravel(bool a_set)
{
    if (a_set) {
        flags |= kCantFastTravel;
    } else {
        flags &= ~kCantFastTravel;
    }
}

// Marks the world space as having no distant water, or clears the mark.
void TESWorldSpace_30db70::SetNoLODWater(bool a_set)
{
    if (a_set) {
        flags |= kNoLODWater;
    } else {
        flags &= ~kNoLODWater;
    }
}

// Marks the world space as having no landscape, or clears the mark.
void TESWorldSpace_30db70::SetNoLandscape(bool a_set)
{
    if (a_set) {
        flags |= kNoLandscape;
    } else {
        flags &= ~kNoLandscape;
    }
}

// Marks the world space as having no sky, or clears the mark.
void TESWorldSpace_30db70::SetNoSky(bool a_set)
{
    if (a_set) {
        flags |= kNoSky;
    } else {
        flags &= ~kNoSky;
    }
}

// Marks the world space as having no grass, or clears the mark.
void TESWorldSpace_30db70::SetNoGrass(bool a_set)
{
    if (a_set) {
        flags |= kNoGrass;
    } else {
        flags &= ~kNoGrass;
    }
}
