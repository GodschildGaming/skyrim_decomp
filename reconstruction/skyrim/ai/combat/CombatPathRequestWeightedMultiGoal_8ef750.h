// Source exposure: mixed (the executable's run-time type information; community declarations through the included shared headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPathRequestWeightedMultiGoal: EXE_RTTI
// CombatPathRequestWeightedMultiGoal::~CombatPathRequestWeightedMultiGoal: EXE_RTTI
// pathingRequest, weights: GUESS(low); weights as the function at 0x8da800 uses the array; reconstruction/skyrim/ai/combat/CombatPathT_8ea590.h names the pointer pathingRequest
#pragma once

#include "bscore/BSTArray.h"
#include "bscore/BSTSmartPointer.h"

// The request half of a weighted multi-goal combat path: the pathing request and the weights of its goals.
class CombatPathRequestWeightedMultiGoal
{
public:
    // Releases the storage of the weights and the reference to the pathing request.
    ~CombatPathRequestWeightedMultiGoal();  // compared: 0x8ef750

    BSTSmartPointer<CountedObject> pathingRequest;  // 00
    BSTArray<float>                weights;         // 08
};
static_assert(sizeof(CombatPathRequestWeightedMultiGoal) == 0x20, "request size");
