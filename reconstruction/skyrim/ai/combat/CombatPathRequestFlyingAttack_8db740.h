// Source exposure: mixed (the image's run-time type information; the pinned image listing; Fallout 4 symbol file names; CrashLogger PDB names and community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; class names after the image's type descriptors
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// CombatPathRequestFlyingAttack, PathingRequestFlyAction: EXE_RTTI STANDIN; reduced to what the path set-up function uses
// hTarget: SYMBOLS(fo4-pdb); shared with reconstruction/skyrim/ai/combat/CombatPathRequestFlyingAttack_8db7e0.h
// CombatPathRequestFlyingAttack::Slot08, pathingRequest, hAttackTarget, unk108, unk128, kFlyingAttackAction, a_path: GUESS(low)
#pragma once

#include "CombatPathRequestFlight_8daef0.h"

// The action code the flying attack path gives its request; what the number selects is not established.
constexpr std::uint32_t kFlyingAttackAction = 0x46;

// The flying request of an attack run.
class PathingRequestFlyAction : public PathingRequestFly
{
public:
    std::uint8_t unk108[0x20];    // 108
    std::uint32_t unk128;         // 128
    std::uint32_t hAttackTarget;  // 12C
};
static_assert(offsetof(PathingRequestFlyAction, hAttackTarget) == 0x12c, "PathingRequestFlyAction::hAttackTarget offset");

// The request half of a flying attack path.
class CombatPathRequestFlyingAttack
{
public:
    // Writes the path's actor, the action code and the target into the flying request.
    void Slot08(CombatPath* a_path);

    BSTSmartPointer<CombatPathingRequestAdapter> pathingRequest;  // 00
    std::uint32_t hTarget;                                        // 08
};
