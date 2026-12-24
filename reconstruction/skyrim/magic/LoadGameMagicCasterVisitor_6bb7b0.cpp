// Source exposure: mixed (community declarations, through shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6bb7b0 LoadGameMagicCasterVisitor::Visit
// CI hash: 0x6bb7b0 ?Visit@LoadGameMagicCasterVisitor@@UEAA_NW4CastingSource@MagicSystem@@@Z
// Adapted bodies: none
#include "LoadGameMagicCasterVisitor_6bb7b0.h"

// Loads the saved state of the source's caster when that source is flagged, then lets the walk go on.
bool LoadGameMagicCasterVisitor::Visit(MagicSystem::CastingSource a_source)
{
    if (casterFlags & (1 << static_cast<std::uint32_t>(a_source))) {
        actor->GetMagicCaster(a_source)->LoadGame(buffer);
    }
    return true;
}
