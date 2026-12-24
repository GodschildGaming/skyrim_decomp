// Source exposure: mixed (the pinned image listing; declarations of merged units).
// Code origin: adapted from the matched 0x9c5850 (unmapped/support/Obj9c5850): the call that passes a member behind the argument; the class, the callee and the types are read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the compared body, from its twin 0x9c5850 (unmapped/support/Obj9c5850.cpp)
// 0x4f2920 PathingRequestClosestGoal_4f2920::Function4f2920
// CI hash: 0x4f2920 ?Function4f2920@PathingRequestClosestGoal_4f2920@@QEAAXPEBUGoalSource4f2920@@@Z
#include "PathingRequestClosestGoal_4f2920.h"

// Replaces the goals of the request by copies of the given ones.
void PathingRequestClosestGoal_4f2920::Function4f2920(const GoalSource4f2920* a_source)
{
    Function4f3240(a_source, &goals);
}
