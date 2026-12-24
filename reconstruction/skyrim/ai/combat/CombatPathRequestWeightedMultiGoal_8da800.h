// Source exposure: mixed (the image's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; class names after the image's type descriptors
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// CombatPathRequestWeightedMultiGoal, CombatPathingRequestMultiGoal, CombatPath: EXE_RTTI STANDIN; reduced to what the path set-up function uses
// CombatPathingLocationWeightedGoal: GUESS(low) STANDIN; the name the shared array units give the 0x40-byte goal
// CombatPathRequestWeightedMultiGoal::Slot08, pathingRequest, weights, goals, fWeight, unk00, unk3C, a_path: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "CombatPathingRequestAdapter_8e6740.h"
#include "bscore/BSTArray.h"
#include "bscore/BSTSmartPointer.h"

class CombatPath;

// One goal of a multi-goal request, with the weight the path gives it.
class CombatPathingLocationWeightedGoal
{
public:
    std::uint8_t unk00[0x38];  // 00
    float fWeight;             // 38
    std::uint8_t unk3C[0x4];   // 3C
};
static_assert(sizeof(CombatPathingLocationWeightedGoal) == 0x40, "CombatPathingLocationWeightedGoal size");

// The pathing request of a multi-goal path.
class CombatPathingRequestMultiGoal : public CombatPathingRequest
{
public:
    BSTArray<CombatPathingLocationWeightedGoal> goals;  // 118
};
static_assert(offsetof(CombatPathingRequestMultiGoal, goals) == 0x118, "CombatPathingRequestMultiGoal::goals offset");

// The request half of a combat path that weighs several destinations.
class CombatPathRequestWeightedMultiGoal
{
public:
    // Copies the path's weights onto the request's goals.
    void Slot08(CombatPath* a_path);

    BSTSmartPointer<CombatPathingRequestMultiGoal> pathingRequest;  // 00
    BSTArray<float> weights;                                        // 08
};
