// Source exposure: mixed (the pinned image listing; CrashLogger PDB layout through the included header).
// Code origin: adapted from the merged twin 0x2d1db0 (reconstruction/unmapped/support/Obj2d1db0.cpp), with the owner, the offsets and the callees of this function read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the compared body, from its twin 0x2d1db0 (reconstruction/unmapped/support/Obj2d1db0.cpp)
// TESObjectCELL_2cb1d0, Function2cb1d0: GUESS(low) STANDIN; the owner is inferred from the offset of the member and from the TESObjectCELL functions on both sides
// TESObjectCELL, BGSLightingTemplate, TESObjectCELL::lightingTemplate: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included header
#pragma once

#include "TESObjectCELL_2bcb70.h"

// A view of TESObjectCELL: the merged TESObjectCELL lacks this getter.
class TESObjectCELL_2cb1d0 : public TESObjectCELL
{
public:
    BGSLightingTemplate* Function2cb1d0() const;  // compared: 0x2cb1d0
};
