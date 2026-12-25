// Source exposure: mixed (sibling declarations and CrashLogger names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x81a970 CombatTargets_81a970::GetSeenLocation
// CI hash: 0x81a970 ?GetSeenLocation@CombatTargets_81a970@@QEBA_NPEAUBSHandleSource@@AEAVBGSWorldLocation@@@Z
// 0x81aa10 CombatTargets_81a970::GetLastLocation
// CI hash: 0x81aa10 ?GetLastLocation@CombatTargets_81a970@@QEBA_NPEAUBSHandleSource@@AEAVBGSWorldLocation@@@Z
// Adapted bodies: none.
#include "CombatTargets_81a970.h"

// Hands out the second location of a target; false when the target or its location is not known.
bool CombatTargets_81a970::GetSeenLocation(BSHandleSource* a_object, BGSWorldLocation& a_out) const
{
    std::uint32_t handle;
    const CombatTarget_81a970* target = Find(*BSPointerHandleManagerInterface::Function687400(a_object, &handle));
    const bool known = target && target->seenLocation.pSpace;
    if (known) {
        CopyLocation(a_out, target->seenLocation);
    }
    return known;
}

// Hands out the first location of a target; false when the target or its location is not known.
bool CombatTargets_81a970::GetLastLocation(BSHandleSource* a_object, BGSWorldLocation& a_out) const
{
    std::uint32_t handle;
    const CombatTarget_81a970* target = Find(*BSPointerHandleManagerInterface::Function687400(a_object, &handle));
    const bool known = target && target->lastLocation.pSpace;
    if (known) {
        CopyLocation(a_out, target->lastLocation);
    }
    return known;
}
