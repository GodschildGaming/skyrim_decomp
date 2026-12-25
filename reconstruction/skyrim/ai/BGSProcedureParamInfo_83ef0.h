// Source exposure: mixed (the pinned image listing and its run-time type information; names from the 2013 linker map).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// kProcedurePatrolParamTypes: EXE_RTTI; the array is named as a template argument of the base class of BGSProcedurePatrol
// pathStartName, pointRadiusName, repeatableName, startAtNearestPointName, staticPathingName: GUESS(low); the texts are named after what they say
#pragma once

#include "BGSProcedureParamInfo.h"
#include "NullPathBuilderTracker_45ee70.h"

// The names of the inputs that only this procedure has.
extern const char pathStartName[];
extern const char pointRadiusName[];
extern const char repeatableName[];
extern const char startAtNearestPointName[];
extern const char staticPathingName[];

// The inputs of the Patrol procedure, in order.
extern const BGSProcedureParamInfo kProcedurePatrolParamTypes[];
