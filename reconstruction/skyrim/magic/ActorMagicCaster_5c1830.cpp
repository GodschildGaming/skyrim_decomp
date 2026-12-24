// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5c1830 ActorMagicCaster::InterruptCastingAnimation
// Adapted bodies: none
#include "ActorMagicCaster_5c1830.h"

// Unless the casting source is kInstant or the value 4, looks up the interrupt action for the
// casting source and, when the table holds one, runs it on the caster actor.
void ActorMagicCaster::InterruptCastingAnimation()
{
    const MagicSystem::CastingSource source = castingSource;
    Actor* const actor = GetCasterAsActor();
    if (source != MagicSystem::CastingSource::kInstant && source != kCastingSource4) {
        const DEFAULT_OBJECTS::DEFAULT_OBJECT action = g_castActions20b4850[static_cast<std::int32_t>(source)][kInterruptColumn];
        if (action != kNoAction) {
            PlayerCharacter::DoAction(actor, action);
        }
    }
}
