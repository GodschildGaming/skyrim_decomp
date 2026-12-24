// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x797d30 MovementControllerNPC_797d30::Function797d30
// CI hash: 0x797d30 ?Function797d30@MovementControllerNPC_797d30@@UEAAXPEAX@Z
// 0x797ee0 MovementControllerNPC_797d30::Function797ee0
// CI hash: 0x797ee0 ?Function797ee0@MovementControllerNPC_797d30@@UEAAXPEAXM@Z
// 0x797f80 MovementControllerNPC_797d30::Function797f80
// CI hash: 0x797f80 ?Function797f80@MovementControllerNPC_797d30@@UEAAXMM@Z
// Adapted bodies: none.
#include "MovementControllerNPC_797d30.h"

// Switches to direct control and passes the target on to the planner, if there is one.
void MovementControllerNPC_797d30::Function797d30(void* a_target)
{
    Function797d00();
    MovementPlannerPtr_797d30 planner;
    if (FindPlanner(PlannerKey_797d30::Get(), planner)) {
        planner.ptr->Apply(a_target);
    }
}

// The same with a value beside the target.
// CrashLogger names 0x797ee0 after a script native function template, which does not describe
// this movement call, so that name is not used.
void MovementControllerNPC_797d30::Function797ee0(void* a_target, float a_value)
{
    Function797d00();
    MovementPlannerPtr_797d30 planner;
    if (FindPlanner(PlannerKey_797d30::Get(), planner)) {
        planner.ptr->Apply(a_target, a_value);
    }
}

// The same with two values and no target.
// CrashLogger names 0x797f80 after a script native function template, which does not describe
// this movement call, so that name is not used.
void MovementControllerNPC_797d30::Function797f80(float a_first, float a_second)
{
    Function797d00();
    MovementPlannerPtr_797d30 planner;
    if (FindPlanner(PlannerKey_797d30::Get(), planner)) {
        planner.ptr->Apply(a_first, a_second);
    }
}
