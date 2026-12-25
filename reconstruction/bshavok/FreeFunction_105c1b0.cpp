// Source exposure: mixed (community declarations; another repository unit; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: written from the pinned image listing; the walk over the children follows the merged FreeFunction_1517c10.cpp (0x1517c10)
// 0x105c1b0 EnableRigidConstraints
// 0x105c290 DisableRigidConstraints
// Adapted bodies: EnableRigidConstraints, DisableRigidConstraints, whose child walk follows BSVisit::TraverseScenegraphObjects (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSVisit.cpp, MIT) through the merged FreeFunction_1517c10.cpp
#include "FreeFunction_105c1b0.h"

// Updates the object, turns on the constraints of its rigid body (a guess from the caller), then does the same for
// every object below it until a visit asks to stop.
BSVisitControl EnableRigidConstraints(NiAVObject* a_object, const RigidConstraintRequest& a_request)
{
    BSVisitControl result = BSVisitControl::kContinue;
    if (a_object) {
        a_object->RecalculateWorldTransform();
        bhkCollisionObject* collision = a_object->GetCollisionObject();
        if (collision) {
            bhkRigidBody* body = collision->GetRigidBody();
            if (body) {
                EnableBodyConstraints(body, a_request.unk00);
            }
        }
        NiNode* node = a_object->AsNode();
        if (node) {
            std::uint16_t count = node->childrenSize;
            for (std::uint32_t i = 0; i < count && result != BSVisitControl::kStop; ++i) {
                result = EnableRigidConstraints(GetChildAt(node, i), a_request);
            }
        }
    }
    return result;
}

// Updates the object, turns off the constraints of its rigid body (a guess from the caller), then does the same for
// every object below it until a visit asks to stop.
BSVisitControl DisableRigidConstraints(NiAVObject* a_object, const RigidConstraintRequest& a_request)
{
    BSVisitControl result = BSVisitControl::kContinue;
    if (a_object) {
        a_object->RecalculateWorldTransform();
        bhkCollisionObject* collision = a_object->GetCollisionObject();
        if (collision) {
            bhkRigidBody* body = collision->GetRigidBody();
            if (body) {
                DisableBodyConstraints(body, a_request.unk00);
            }
        }
        NiNode* node = a_object->AsNode();
        if (node) {
            std::uint16_t count = node->childrenSize;
            for (std::uint32_t i = 0; i < count && result != BSVisitControl::kStop; ++i) {
                result = DisableRigidConstraints(GetChildAt(node, i), a_request);
            }
        }
    }
    return result;
}
