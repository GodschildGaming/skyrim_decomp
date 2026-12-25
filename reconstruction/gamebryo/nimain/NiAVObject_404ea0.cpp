// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: from the pinned image listing; the walk follows the merged linear-velocity twin at 0x404d20; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x404ea0 NiAVObject::SetAngularVelocityRecursive
// Adapted bodies: NiAVObject::SetAngularVelocityRecursive, after gamebryo/nimain/NiAVObject_404d20.cpp. hkVector4::operator+ has the same form as CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/H/hkVector4.cpp:12 (MIT), which was not opened
#include "NiAVObject_404ea0.h"

// Gives every rigid body in a subtree an angular velocity, or adds to the one it has unless replacing.
void NiAVObject::SetAngularVelocityRecursive(NiAVObject* a_top, const NiPoint3& a_velocity, bool a_replace)
{
    if (!a_top) {
        return;
    }
    bhkCollisionObject* collision = a_top->GetCollisionObject();
    if (collision) {
        bhkRigidBody* rigidBody = collision->GetRigidBody();
        if (rigidBody) {
            hkVector4 angular(a_velocity);
            if (!a_replace) {
                angular = angular + rigidBody->GetAngularVelocity();
            }
            rigidBody->SetAngularVelocity(angular);
        }
    }
    NiNode* node = a_top->AsNode();
    if (node) {
        for (std::uint32_t i = 0; i < node->children._freeIdx; ++i) {
            SetAngularVelocityRecursive(node->children._data[i].get(), a_velocity, a_replace);
        }
    }
}
