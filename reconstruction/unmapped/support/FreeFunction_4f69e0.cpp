// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x4f69e0 DestroyGoals4f69e0
// CI hash: 0x4f69e0 ?DestroyGoals4f69e0@@YAXAEAUFlyHoverGoals@@II@Z
// Adapted bodies: none.
#include "FreeFunction_4f69e0.h"

// Destroys a_count goals of the array from a_first on; the storage and the element count stay.
void DestroyGoals4f69e0(FlyHoverGoals& a_goals, std::uint32_t a_first, std::uint32_t a_count)
{
    FlyHoverGoal* goal = static_cast<FlyHoverGoal*>(a_goals.data) + a_first;
    for (std::uint32_t i = 0; i < a_count; ++i) {
        goal->~FlyHoverGoal();
        ++goal;
    }
}
