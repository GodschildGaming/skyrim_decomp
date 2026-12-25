// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x833bb0 CombatMagicCaster_833bb0::IsCastOnTarget
// CI hash: 0x833bb0 ?IsCastOnTarget@CombatMagicCaster_833bb0@@QEAA_NPEAVCombatController@@@Z
// Adapted bodies: none
#include "CombatMagicCaster_833bb0.h"

// Tells whether the caster's magic item already has an effect on the target.
bool CombatMagicCaster_833bb0::IsCastOnTarget(CombatController* a_controller)
{
    const CombatActorLock target(GetCastTarget(a_controller));
    return HasEffectOfItem(target.actor, magicItem);
}
