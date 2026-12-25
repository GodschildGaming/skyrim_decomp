// Source exposure: mixed (the pinned image listing and its run-time type information; names from the 2013 linker map).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x82eb0 kProcedureFleeParamTypes
// CI hash: 0x82eb0 ??__EkProcedureFleeParamTypes@@YAXXZ
// Adapted bodies: none.
#include "BGSProcedureParamInfo_82eb0.h"

// What the Flee procedure takes.
const BGSProcedureParamInfo kProcedureFleeParamTypes[] = {
    { fleeFromName, GetSharedInstance<BGSPackageDataTypeCheck<IAITarget, BGSPackageDataObjectList>>(), false },
    { fleeToName, GetSharedInstance<BGSPackageDataTypeCheck<IPackageDataAIWorldLocationHandle, BGSPackageDataLocation>>(), false },
    { useDynamicGoalInsteadName, GetSharedInstance<BGSPackageDataTypeCheck<BGSPackageDataBool, BGSPackageDataBool>>(), true },
    { goalRadiusName, GetSharedInstance<BGSPackageDataTypeCheck<BGSPackageDataFloat, BGSPackageDataFloat>>(), true },
    { avoidNodeRadiusName, GetSharedInstance<BGSPackageDataTypeCheck<BGSPackageDataFloat, BGSPackageDataFloat>>(), true },
    { fleeDistName, GetSharedInstance<BGSPackageDataTypeCheck<BGSPackageDataFloat, BGSPackageDataFloat>>(), true },
    { rideHorseIfPossibleName, GetSharedInstance<BGSPackageDataTypeCheck<BGSPackageDataBool, BGSPackageDataBool>>(), false },
    { forgetDeadThreatsName, GetSharedInstance<BGSPackageDataTypeCheck<BGSPackageDataBool, BGSPackageDataBool>>(), false },
    { quietName, GetSharedInstance<BGSPackageDataTypeCheck<BGSPackageDataBool, BGSPackageDataBool>>(), false },
    { countsAsIsFleeingName, GetSharedInstance<BGSPackageDataTypeCheck<BGSPackageDataBool, BGSPackageDataBool>>(), false },
};
