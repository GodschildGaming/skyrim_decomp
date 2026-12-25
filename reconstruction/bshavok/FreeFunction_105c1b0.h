// Source exposure: mixed (community declarations; another repository unit; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: written from the pinned image listing; the walk over the children follows the merged FreeFunction_1517c10.cpp (0x1517c10)
// Adapted bodies: EnableRigidConstraints, DisableRigidConstraints, whose child walk follows BSVisit::TraverseScenegraphObjects (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSVisit.cpp, MIT) through the merged FreeFunction_1517c10.cpp
// NiAVObject, NiNode: from gamebryo/nimain/NiAVObject.h, labelled there; BSVisitControl, GetChildAt: from the units FreeFunction_1517c10.h includes, labelled there
// EnableRigidConstraints, DisableRigidConstraints: GUESS(low); the names NiAVObject.h gives these two callees of NiAVObject::UpdateRigidConstraints; it declares them without a result, but both hand back the state of the visit
// bhkCollisionObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkCollisionObject::GetRigidBody, bhkRigidBody: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RigidConstraintRequest: STANDIN GUESS(low); the single byte NiAVObject::UpdateRigidConstraints passes by reference
// RigidConstraintRequest::unk00, EnableBodyConstraints, DisableBodyConstraints, a_body, a_argument, a_object, a_request: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../unmapped/support/FreeFunction_1517c10.h"

class bhkCollisionObject
{
public:
    bhkRigidBody* GetRigidBody() const;  // callee at 0x2fa190
};

// What the walk hands to every rigid body; the meaning of the byte is not known.
struct RigidConstraintRequest
{
    std::uint8_t unk00;  // 00
};
static_assert(sizeof(RigidConstraintRequest) == 0x1, "RigidConstraintRequest size");

void EnableBodyConstraints(bhkRigidBody* a_body, std::uint8_t a_argument);   // callee at 0x1059e80
void DisableBodyConstraints(bhkRigidBody* a_body, std::uint8_t a_argument);  // callee at 0x105a190

BSVisitControl EnableRigidConstraints(NiAVObject* a_object, const RigidConstraintRequest& a_request);   // compared: 0x105c1b0
BSVisitControl DisableRigidConstraints(NiAVObject* a_object, const RigidConstraintRequest& a_request);  // compared: 0x105c290
