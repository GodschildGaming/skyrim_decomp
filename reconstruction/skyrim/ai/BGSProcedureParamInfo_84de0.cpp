// Source exposure: mixed (the pinned image listing and its run-time type information; names from the 2013 linker map).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x84de0 kProcedureUseMagicParamTypes
// CI hash: 0x84de0 ??__EkProcedureUseMagicParamTypes@@YAXXZ
// Adapted bodies: none.
#include "BGSProcedureParamInfo_84de0.h"

// What the UseMagic procedure takes.
const BGSProcedureParamInfo kProcedureUseMagicParamTypes[] = {
    { locationName, GetSharedInstance<BGSPackageDataTypeCheck<IPackageDataAIWorldLocationHandle, BGSPackageDataLocation>>(), true },
    { spellName, GetSharedInstance<BGSPackageDataTypeCheck<BGSPackageDataTargetSelector, BGSPackageDataTargetSelector>>(), true },
    { targetName, GetSharedInstance<BGSPackageDataTypeCheck<IAITarget, BGSPackageDataRef>>(), true },
    { holdWhenBlockedName, GetSharedInstance<BGSPackageDataTypeCheck<BGSPackageDataBool, BGSPackageDataBool>>(), true },
    { castTimeMinName, GetSharedInstance<BGSPackageDataTypeCheck<BGSPackageDataFloat, BGSPackageDataFloat>>(), true },
    { castTimeMaxName, GetSharedInstance<BGSPackageDataTypeCheck<BGSPackageDataFloat, BGSPackageDataFloat>>(), true },
    { cooldownTimeMinName, GetSharedInstance<BGSPackageDataTypeCheck<BGSPackageDataFloat, BGSPackageDataFloat>>(), true },
    { cooldownTimeMaxName, GetSharedInstance<BGSPackageDataTypeCheck<BGSPackageDataFloat, BGSPackageDataFloat>>(), true },
    { numToCastMinName, GetSharedInstance<BGSPackageDataTypeCheck<BGSPackageDataInt, BGSPackageDataInt>>(), true },
    { numToCastMaxName, GetSharedInstance<BGSPackageDataTypeCheck<BGSPackageDataInt, BGSPackageDataInt>>(), true },
    { dualCastName, GetSharedInstance<BGSPackageDataTypeCheck<BGSPackageDataBool, BGSPackageDataBool>>(), false },
};
