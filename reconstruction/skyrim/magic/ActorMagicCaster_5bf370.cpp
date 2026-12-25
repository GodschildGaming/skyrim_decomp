// Source exposure: mixed (community declarations; the image run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5bf370 ActorMagicCaster::RequestCastImpl
// Adapted bodies: none
#include "ActorMagicCaster_5bf370.h"

// Starts a requested cast: when the current spell cannot be cast, passes the reason on, presumably to
// report it. Otherwise asks the actor to start casting from this source, and finishes the cast when
// there is no actor or the request returns false.
void ActorMagicCaster::RequestCastImpl()
{
    MagicSystem::CannotCastReason failReason = MagicSystem::CannotCastReason::kOK;
    // The spell is picked before the caster is asked about dual casting.
    MagicItem* const requestedSpell = currentSpell;
    if (!CheckCast(requestedSpell, GetIsDualCasting(), nullptr, &failReason, false)) {
        Function5c0760(failReason);
    } else if (!actor || !actor->SetWantCasting(static_cast<std::uint32_t>(castingSource), true)) {
        FinishCast();
    }
}
