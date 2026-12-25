// Source exposure: mixed (the pinned image listing and its run-time type information; names from the 2013 linker map).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x83640 kProcedureGuardParamTypes
// CI hash: 0x83640 ??__EkProcedureGuardParamTypes@@YAXXZ
// Adapted bodies: none.
#include "BGSProcedureParamInfo_83640.h"

// What the Guard procedure takes.
const BGSProcedureParamInfo kProcedureGuardParamTypes[] = {
    { restrictedAreaName, GetSharedInstance<BGSPackageDataTypeCheck<IPackageDataAIWorldLocationHandle, BGSPackageDataLocation>>(), true },
    { suspiciousOfName, GetSharedInstance<BGSPackageDataTypeCheck<BGSPackageDataTargetSelector, BGSPackageDataTargetSelector>>(), false },
    { warnOnlyRadiusName, GetSharedInstance<BGSPackageDataTypeCheck<BGSPackageDataFloat, BGSPackageDataFloat>>(), false },
    { immediateAttackRadiusName, GetSharedInstance<BGSPackageDataTypeCheck<BGSPackageDataFloat, BGSPackageDataFloat>>(), false },
};
