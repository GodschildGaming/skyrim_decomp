// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2f1100 TESObjectREFR::GetLinearVelocity_140296B50
// Adapted bodies: none.
#include "TESObjectREFR_2f1100.h"

using namespace TESObjectREFRLinearVelocity;

// Use the default velocity unless the reference has a rigid collision body.
void TESObjectREFR::GetLinearVelocity_140296B50(Vector& velocity) const
{
    velocity.x = defaultVelocity.x;
    velocity.y = defaultVelocity.y;
    velocity.z = defaultVelocity.z;

    const auto node = table->getNode(this);
    if (!node) {
        return;
    }

    const auto collision = FindCollision(node);
    if (!collision) {
        return;
    }

    const auto body = collision->body;
    if (body) {
        const auto rigidBody = body->IsRigidBody() ? body : nullptr;
        if (rigidBody) {
            rigidBody->ReadVelocity(velocity);
        }
    }
}
