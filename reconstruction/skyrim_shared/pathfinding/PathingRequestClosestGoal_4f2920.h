// Source exposure: mixed (the pinned image listing; declarations of merged units).
// Code origin: adapted from the matched 0x9c5850 (unmapped/support/Obj9c5850): the call that passes a member behind the argument; the class, the callee and the types are read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the compared body, from its twin 0x9c5850 (unmapped/support/Obj9c5850.cpp)
// PathingRequestClosestGoal_4f2920, PathingRequestClosestGoal_4f2920::Function4f2920, Function4f3240, GoalSource4f2920, a_source, a_goals: GUESS(low); PathingRequestClosestGoal_4f2920 is a view of PathingRequestClosestGoal, whose included declaration lacks this member function
// PathingRequestClosestGoal, GoalArray, goals: from skyrim_shared/pathfinding/PathingRequestClosestGoal_4f28b0.h, labelled there; that the object is of this type is a guess from the member at 0x100
#pragma once

#include "PathingRequestClosestGoal_4f28b0.h"

// guess: an array of goals with another allocator than GoalArray; only its address is used here.
struct GoalSource4f2920;

// Replaces the contents of the goal array by copies of the elements of the source.
void Function4f3240(const GoalSource4f2920* a_source, GoalArray* a_goals);  // callee at 0x4f3240, declared only

class PathingRequestClosestGoal_4f2920 : public PathingRequestClosestGoal
{
public:
    void Function4f2920(const GoalSource4f2920* a_source);  // compared: 0x4f2920
};
