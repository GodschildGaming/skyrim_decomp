// Source exposure: mixed (the pinned image listing and its run-time type information; names from the 2013 linker map).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x82c90 kProcedureFindParamTypes
// CI hash: 0x82c90 ??__EkProcedureFindParamTypes@@YAXXZ
// Adapted bodies: none.
#include "BGSProcedureParamInfo_82c90.h"

// What the Find procedure takes.
const BGSProcedureParamInfo kProcedureFindParamTypes[] = {
    { searchLocationName, GetSharedInstance<BGSPackageDataTypeCheck<IPackageDataAIWorldLocationHandle, BGSPackageDataLocation>>(), true },
    { targetSelectorName, GetSharedInstance<BGSPackageDataTypeCheck<BGSPackageDataTargetSelector, BGSPackageDataTargetSelector>>(), true },
    { objectListName, GetSharedInstance<BGSPackageDataTypeCheck<BGSPackageDataObjectList, BGSPackageDataObjectList>>(), false },
    { searchOwnInventoryName, GetSharedInstance<BGSPackageDataTypeCheck<BGSPackageDataBool, BGSPackageDataBool>>(), false },
    { randomizeListName, GetSharedInstance<BGSPackageDataTypeCheck<BGSPackageDataBool, BGSPackageDataBool>>(), false },
};
