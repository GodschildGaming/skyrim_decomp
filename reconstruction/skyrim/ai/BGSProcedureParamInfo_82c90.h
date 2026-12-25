// Source exposure: mixed (the pinned image listing and its run-time type information; names from the 2013 linker map).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// kProcedureFindParamTypes: EXE_RTTI; the array is named as a template argument of the base class of BGSProcedureFind
// searchLocationName, targetSelectorName, objectListName, searchOwnInventoryName, randomizeListName: GUESS(low); the texts are named after what they say
#pragma once

#include "BGSProcedureParamInfo.h"
#include "NullPathBuilderTracker_45ee70.h"

// The names of the inputs that only this procedure has.
extern const char searchLocationName[];
extern const char targetSelectorName[];
extern const char objectListName[];
extern const char searchOwnInventoryName[];
extern const char randomizeListName[];

// The inputs of the Find procedure, in order.
extern const BGSProcedureParamInfo kProcedureFindParamTypes[];
