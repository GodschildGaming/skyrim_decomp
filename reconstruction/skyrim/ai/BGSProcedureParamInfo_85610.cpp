// Source exposure: mixed (the pinned image listing and its run-time type information; names from the 2013 linker map).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x85610 kProcedureWanderParamTypes
// CI hash: 0x85610 ??__EkProcedureWanderParamTypes@@YAXXZ
// Adapted bodies: none.
#include "BGSProcedureParamInfo_85610.h"

// What the Wander procedure takes.
const BGSProcedureParamInfo kProcedureWanderParamTypes[] = {
    { locationName, GetSharedInstance<BGSPackageDataTypeCheck<IPackageDataAIWorldLocationHandle, BGSPackageDataLocation>>(), true },
    { preferredPathOnlyName, GetSharedInstance<BGSPackageDataTypeCheck<BGSPackageDataBool, BGSPackageDataBool>>(), true },
    { rideHorseIfPossibleName, GetSharedInstance<BGSPackageDataTypeCheck<BGSPackageDataBool, BGSPackageDataBool>>(), false },
    { minimumDistanceName, GetSharedInstance<BGSPackageDataTypeCheck<BGSPackageDataFloat, BGSPackageDataFloat>>(), false },
};
