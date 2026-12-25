// Source exposure: mixed (the pinned image listing and its run-time type information; names from the 2013 linker map).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x829f0 kProcedureEscortParamTypes
// CI hash: 0x829f0 ??__EkProcedureEscortParamTypes@@YAXXZ
// Adapted bodies: none.
#include "BGSProcedureParamInfo_829f0.h"

// What the Escort procedure takes.
const BGSProcedureParamInfo kProcedureEscortParamTypes[] = {
    { escortedActorsName, GetSharedInstance<BGSPackageDataTypeCheck<IAITarget, BGSPackageDataObjectList>>(), true },
    { numberToEscortName, GetSharedInstance<BGSPackageDataTypeCheck<BGSPackageDataInt, BGSPackageDataInt>>(), true },
    { destinationName, GetSharedInstance<BGSPackageDataTypeCheck<IPackageDataAIWorldLocationHandle, BGSPackageDataLocation>>(), true },
    { escortWaitDistName, GetSharedInstance<BGSPackageDataTypeCheck<BGSPackageDataFloat, BGSPackageDataFloat>>(), true },
    { followMinDistName, GetSharedInstance<BGSPackageDataTypeCheck<BGSPackageDataFloat, BGSPackageDataFloat>>(), true },
    { followMaxDistName, GetSharedInstance<BGSPackageDataTypeCheck<BGSPackageDataFloat, BGSPackageDataFloat>>(), true },
    { rideHorseIfPossibleName, GetSharedInstance<BGSPackageDataTypeCheck<BGSPackageDataBool, BGSPackageDataBool>>(), false },
    { preferPreferredPathName, GetSharedInstance<BGSPackageDataTypeCheck<BGSPackageDataBool, BGSPackageDataBool>>(), false },
    { runIfBehindDistName, GetSharedInstance<BGSPackageDataTypeCheck<BGSPackageDataFloat, BGSPackageDataFloat>>(), false },
};
