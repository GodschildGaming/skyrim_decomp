// Source exposure: mixed (community declarations through the included header; the pinned image listing).
// Code origin: adapted from the twin 0x8ce790 (unmapped/support/Owner8ce790_8ce790); member types from the included merged headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Owner8ef6b0, Owner8ef6b0::~Owner8ef6b0, Owner8ef6b0::shared, Owner8ef6b0::goals: GUESS(low); the owner is not identified
#pragma once

#include "../../bscore/BSTSmartPointer.h"
#include "../../skyrim_shared/pathfinding/FlyHoverGoals_4f6700.h"

#include <cstddef>

// guess: a shared object and the goals of a hovering flight.
struct Owner8ef6b0
{
    ~Owner8ef6b0();  // compared: 0x8ef6b0

    BSTSmartPointer<CountedObject> shared;  // 00
    FlyHoverGoals                  goals;   // 08
};
static_assert(offsetof(Owner8ef6b0, goals) == 0x8, "goals offset");
