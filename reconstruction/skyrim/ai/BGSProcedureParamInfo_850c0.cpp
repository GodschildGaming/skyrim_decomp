// Source exposure: mixed (the pinned image listing and its run-time type information; names from the 2013 linker map).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x850c0 kProcedureUseWeaponParamTypes
// CI hash: 0x850c0 ??__EkProcedureUseWeaponParamTypes@@YAXXZ
// Adapted bodies: none.
#include "BGSProcedureParamInfo_850c0.h"

// What the UseWeapon procedure takes.
const BGSProcedureParamInfo kProcedureUseWeaponParamTypes[] = {
    { locationName, GetSharedInstance<BGSPackageDataTypeCheck<IPackageDataAIWorldLocationHandle, BGSPackageDataLocation>>(), true },
    { weaponName, GetSharedInstance<BGSPackageDataTypeCheck<BGSPackageDataTargetSelector, BGSPackageDataTargetSelector>>(), true },
    { targetName, GetSharedInstance<BGSPackageDataTypeCheck<IAITarget, BGSPackageDataRef>>(), true },
    { alwaysHitName, GetSharedInstance<BGSPackageDataTypeCheck<BGSPackageDataBool, BGSPackageDataBool>>(), true },
    { repeatFireName, GetSharedInstance<BGSPackageDataTypeCheck<BGSPackageDataBool, BGSPackageDataBool>>(), true },
    { volleyFireName, GetSharedInstance<BGSPackageDataTypeCheck<BGSPackageDataBool, BGSPackageDataBool>>(), true },
    { crouchReloadName, GetSharedInstance<BGSPackageDataTypeCheck<BGSPackageDataBool, BGSPackageDataBool>>(), true },
    { doNoDamageName, GetSharedInstance<BGSPackageDataTypeCheck<BGSPackageDataBool, BGSPackageDataBool>>(), true },
    { holdWhenBlockedName, GetSharedInstance<BGSPackageDataTypeCheck<BGSPackageDataBool, BGSPackageDataBool>>(), true },
    { volleyWaitMinName, GetSharedInstance<BGSPackageDataTypeCheck<BGSPackageDataFloat, BGSPackageDataFloat>>(), true },
    { volleyWaitMaxName, GetSharedInstance<BGSPackageDataTypeCheck<BGSPackageDataFloat, BGSPackageDataFloat>>(), true },
    { volleysPerBurstName, GetSharedInstance<BGSPackageDataTypeCheck<BGSPackageDataInt, BGSPackageDataInt>>(), true },
    { volleyShotsMinName, GetSharedInstance<BGSPackageDataTypeCheck<BGSPackageDataInt, BGSPackageDataInt>>(), true },
    { volleyShotsMaxName, GetSharedInstance<BGSPackageDataTypeCheck<BGSPackageDataInt, BGSPackageDataInt>>(), true },
    { allowCombatStartName, GetSharedInstance<BGSPackageDataTypeCheck<BGSPackageDataBool, BGSPackageDataBool>>(), false },
    { aimWithoutFiringName, GetSharedInstance<BGSPackageDataTypeCheck<BGSPackageDataBool, BGSPackageDataBool>>(), false },
    { alwaysPowerAttackName, GetSharedInstance<BGSPackageDataTypeCheck<BGSPackageDataBool, BGSPackageDataBool>>(), false },
    { doHeadtrackingName, GetSharedInstance<BGSPackageDataTypeCheck<BGSPackageDataBool, BGSPackageDataBool>>(), false },
    { blockPercentName, GetSharedInstance<BGSPackageDataTypeCheck<BGSPackageDataFloat, BGSPackageDataFloat>>(), false },
};
