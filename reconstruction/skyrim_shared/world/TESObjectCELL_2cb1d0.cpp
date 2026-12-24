// Source exposure: mixed (the pinned image listing; CrashLogger PDB layout through the included header).
// Code origin: adapted from the merged twin 0x2d1db0 (reconstruction/unmapped/support/Obj2d1db0.cpp), with the owner, the offsets and the callees of this function read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x2cb1d0 TESObjectCELL_2cb1d0::Function2cb1d0
// CI hash: 0x2cb1d0 ?Function2cb1d0@TESObjectCELL_2cb1d0@@QEBAPEAVBGSLightingTemplate@@XZ
// Adapted bodies: the compared body, from its twin 0x2d1db0 (reconstruction/unmapped/support/Obj2d1db0.cpp)
#include "TESObjectCELL_2cb1d0.h"

// Returns the cell's lighting template.
BGSLightingTemplate* TESObjectCELL_2cb1d0::Function2cb1d0() const
{
    return lightingTemplate;
}
