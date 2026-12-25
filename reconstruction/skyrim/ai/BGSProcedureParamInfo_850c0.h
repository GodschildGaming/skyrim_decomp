// Source exposure: mixed (the pinned image listing and its run-time type information; names from the 2013 linker map).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// kProcedureUseWeaponParamTypes: EXE_RTTI; the array is named as a template argument of the base class of BGSProcedureUseWeapon
// weaponName, alwaysHitName, repeatFireName, volleyFireName, crouchReloadName, doNoDamageName, volleyWaitMinName, volleyWaitMaxName, volleysPerBurstName, volleyShotsMinName, volleyShotsMaxName, allowCombatStartName, aimWithoutFiringName, alwaysPowerAttackName, doHeadtrackingName, blockPercentName: GUESS(low); the texts are named after what they say
#pragma once

#include "BGSProcedureParamInfo.h"
#include "NullPathBuilderTracker_45ee70.h"

// The names of the inputs that only this procedure has.
extern const char weaponName[];
extern const char alwaysHitName[];
extern const char repeatFireName[];
extern const char volleyFireName[];
extern const char crouchReloadName[];
extern const char doNoDamageName[];
extern const char volleyWaitMinName[];
extern const char volleyWaitMaxName[];
extern const char volleysPerBurstName[];
extern const char volleyShotsMinName[];
extern const char volleyShotsMaxName[];
extern const char allowCombatStartName[];
extern const char aimWithoutFiringName[];
extern const char alwaysPowerAttackName[];
extern const char doHeadtrackingName[];
extern const char blockPercentName[];

// The inputs of the UseWeapon procedure, in order.
extern const BGSProcedureParamInfo kProcedureUseWeaponParamTypes[];
