// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bd0000_d_o2.cpp:1226
// FindMovingContactf225a0, TestMovingBoundsf248b0: GUESS(low) STANDIN
// a_deltaTime, a_object0, a_object1, a_time, a_point, a_calcNormals, a_normal0, a_normal1, a_contact, a_collision: GUESS(low) STANDIN
#pragma once

#include "NiCollisionData_f23b90.h"

// Whether the bounding volumes of two moving objects touch within the time span; fills the contact when they do.
bool TestMovingBoundsf248b0(float a_deltaTime, NiAVObject* a_object0, NiAVObject* a_object1, float& a_time, NiPoint3& a_point,
    bool a_calcNormals, NiPoint3& a_normal0, NiPoint3& a_normal1);  // callee at 0xf248b0

// Tests the bounding volumes of two objects and reports a contact.
int FindMovingContactf225a0(float a_deltaTime, NiAVObject* a_object0, NiAVObject* a_object1, bool a_calcNormals,
    CollisionPair* a_contact, bool* a_collision);
