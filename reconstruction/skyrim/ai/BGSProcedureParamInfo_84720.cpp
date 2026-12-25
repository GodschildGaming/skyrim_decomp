// Source exposure: mixed (the pinned image listing and its run-time type information; names from the 2013 linker map).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x84720 kProcedureShoutParamTypes
// CI hash: 0x84720 ??__EkProcedureShoutParamTypes@@YAXXZ
// Adapted bodies: none.
#include "BGSProcedureParamInfo_84720.h"

// What the Shout procedure takes.
const BGSProcedureParamInfo kProcedureShoutParamTypes[] = {
    { locationName, GetSharedInstance<BGSPackageDataTypeCheck<IPackageDataAIWorldLocationHandle, BGSPackageDataLocation>>(), true },
    { shoutName, GetSharedInstance<BGSPackageDataTypeCheck<BGSPackageDataTargetSelector, BGSPackageDataTargetSelector>>(), true },
    { targetName, GetSharedInstance<BGSPackageDataTypeCheck<IAITarget, BGSPackageDataRef>>(), true },
    { holdWhenBlockedName, GetSharedInstance<BGSPackageDataTypeCheck<BGSPackageDataBool, BGSPackageDataBool>>(), true },
    { justHeadtrackName, GetSharedInstance<BGSPackageDataTypeCheck<BGSPackageDataBool, BGSPackageDataBool>>(), false },
};
