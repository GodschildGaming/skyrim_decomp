// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1048340 CollisionObject_1048340::SetCollisionEnabled
// CI hash: 0x1048340 ?SetCollisionEnabled@CollisionObject_1048340@@QEAAX_N@Z
// Adapted bodies: none.
#include "CollisionObject_1048340.h"

// Sets or clears the bit of the filter information that turns collisions off.
void CollisionObject_1048340::SetCollisionEnabled(bool a_enabled)
{
    constexpr std::uint32_t kNoCollision = 1u << 14;

    std::uint32_t info = 0;
    const Collidable_1048340* collidable = body ? &body->collidable : nullptr;
    // NOTE: original quirk: the body is tested a second time although the pointer already tells that there is none.
    if (body && collidable) {
        info = collidable->filterInfo;
    }
    if (!a_enabled) {
        info |= kNoCollision;
    } else {
        info &= ~kNoCollision;
    }
    SetFilterInfo66cea0(info);
}
