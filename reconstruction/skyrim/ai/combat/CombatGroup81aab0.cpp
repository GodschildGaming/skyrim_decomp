// Source exposure: mixed (the pinned image listing; CrashLogger names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x81aab0 CombatGroup81aab0::GetRecentLocation
// CI hash: 0x81aab0 ?GetRecentLocation@CombatGroup81aab0@@QEBA_NPEAVActor@@AEAUWorldLocation81aab0@@M@Z
// Adapted bodies: none
#include "CombatGroup81aab0.h"

// Gives the stored place of a target when the group knows the target and the place is younger than a_maxAge.
bool CombatGroup81aab0::GetRecentLocation(Actor* a_actor, WorldLocation81aab0& a_location, float a_maxAge) const
{
    std::uint32_t handle;
    const CombatTarget81aab0* target = FindTarget(GetActorHandle81aab0(a_actor, handle));
    if (target && g_currentTime324430c - target->unk88 < a_maxAge) {
        a_location = target->unk40;
        return true;
    }
    return false;
}
