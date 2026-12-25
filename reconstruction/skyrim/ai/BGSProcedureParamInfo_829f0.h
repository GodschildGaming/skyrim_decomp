// Source exposure: mixed (the pinned image listing and its run-time type information; names from the 2013 linker map).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// kProcedureEscortParamTypes: EXE_RTTI; the array is named as a template argument of the base class of BGSProcedureEscort
// escortedActorsName, numberToEscortName, destinationName, escortWaitDistName, followMinDistName, followMaxDistName, preferPreferredPathName, runIfBehindDistName: GUESS(low); the texts are named after what they say
#pragma once

#include "BGSProcedureParamInfo.h"
#include "NullPathBuilderTracker_45ee70.h"

// The names of the inputs that only this procedure has.
extern const char escortedActorsName[];
extern const char numberToEscortName[];
extern const char destinationName[];
extern const char escortWaitDistName[];
extern const char followMinDistName[];
extern const char followMaxDistName[];
extern const char preferPreferredPathName[];
extern const char runIfBehindDistName[];

// The inputs of the Escort procedure, in order.
extern const BGSProcedureParamInfo kProcedureEscortParamTypes[];
