// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x856970 CombatState::Function856970
// CI hash: 0x856970 ?Function856970@CombatState@@QEAA_NAEBVBGSWorldLocation@@M@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the equality test of the radius matches only under the fast floating-point recipe.
#include "CombatState_856970.h"

// Walks the unreachable locations, dropping the ones that are too old, and returns true at the first
// other one within the radius of the given location. Old locations after that one are not dropped.
bool CombatState::Function856970(const BGSWorldLocation& a_location, float a_radius)
{
    constexpr float kDefaultRadius = -1.0f;
    constexpr float kDefaultRadiusSquared = 16384.0f;
    constexpr float kLifetime = 10.0f;

    const float radiusSquared = a_radius == kDefaultRadius ? kDefaultRadiusSquared : a_radius * a_radius;
    for (std::uint32_t i = 0; i < unreachableLocations.size; ++i) {
        const UnreachableLocation& entry = unreachableLocations.elements()[i];
        if (g_currentTime324430c - entry.timeStamp > kLifetime) {
            unreachableLocations.erase(i);
            --i;
        } else if (entry.location.GetDistanceSquared(a_location) < radiusSquared) {
            return true;
        }
    }
    return false;
}
