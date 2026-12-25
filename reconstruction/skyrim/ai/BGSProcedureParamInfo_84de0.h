// Source exposure: mixed (the pinned image listing and its run-time type information; names from the 2013 linker map).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// kProcedureUseMagicParamTypes: EXE_RTTI; the array is named as a template argument of the base class of BGSProcedureUseMagic
// spellName, castTimeMinName, castTimeMaxName, cooldownTimeMinName, cooldownTimeMaxName, numToCastMinName, numToCastMaxName, dualCastName: GUESS(low); the texts are named after what they say
#pragma once

#include "BGSProcedureParamInfo.h"
#include "NullPathBuilderTracker_45ee70.h"

// The names of the inputs that only this procedure has.
extern const char spellName[];
extern const char castTimeMinName[];
extern const char castTimeMaxName[];
extern const char cooldownTimeMinName[];
extern const char cooldownTimeMaxName[];
extern const char numToCastMinName[];
extern const char numToCastMaxName[];
extern const char dualCastName[];

// The inputs of the UseMagic procedure, in order.
extern const BGSProcedureParamInfo kProcedureUseMagicParamTypes[];
