// Source exposure: mixed (the image's run-time type information; the pinned image listing; Fallout 4 symbol file names; CrashLogger PDB names and community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; class names after the image's type descriptors
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// CombatPathRequestOrbit, PathingRequestFlyOrbit: EXE_RTTI STANDIN; reduced to what the path set-up function uses
// fOrbitRadius: SYMBOLS(fo4-pdb); shared with reconstruction/skyrim/ai/combat/CombatPathRequestOrbit_8daf60.h
// CombatPathRequestOrbit::Slot08, pathingRequest, fRadius, unk108, a_path: GUESS(low)
#pragma once

#include "CombatPathRequestFlight_8daef0.h"

// The flying request of a circling path.
class PathingRequestFlyOrbit : public PathingRequestFly
{
public:
    std::uint8_t unk108[0x20];  // 108
    float fRadius;              // 128
};
static_assert(offsetof(PathingRequestFlyOrbit, fRadius) == 0x128, "PathingRequestFlyOrbit::fRadius offset");

// The request half of a circling combat path.
class CombatPathRequestOrbit
{
public:
    // Writes the orbit radius and the path's actor into the flying request.
    void Slot08(CombatPath* a_path);

    BSTSmartPointer<CombatPathingRequestAdapter> pathingRequest;  // 00
    float fOrbitRadius;                                           // 08
};
