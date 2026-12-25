// Source exposure: mixed (the pinned image listing and its run-time type information; names from the 2013 linker map).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x821c0 kProcedureAcquireParamTypes
// CI hash: 0x821c0 ??__EkProcedureAcquireParamTypes@@YAXXZ
// Adapted bodies: none.
#include "BGSProcedureParamInfo_821c0.h"

// What the Acquire procedure takes.
const BGSProcedureParamInfo kProcedureAcquireParamTypes[] = {
    { targetName, GetSharedInstance<BGSPackageDataTypeCheck<IAITarget, BGSPackageDataRef>>(), true },
    { numToAcquireName, GetSharedInstance<BGSPackageDataTypeCheck<BGSPackageDataInt, BGSPackageDataInt>>(), false },
    { allowStealingName, GetSharedInstance<BGSPackageDataTypeCheck<BGSPackageDataBool, BGSPackageDataBool>>(), false },
    { allowPickpocketingName, GetSharedInstance<BGSPackageDataTypeCheck<BGSPackageDataBool, BGSPackageDataBool>>(), false },
    { allowKillingName, GetSharedInstance<BGSPackageDataTypeCheck<BGSPackageDataBool, BGSPackageDataBool>>(), false },
};
