// Source exposure: mixed (community declarations; CrashLogger PDB names and sibling source f3_decomp, through the included merged header; the pinned image listing).
// Code origin: from the pinned image listing; the cast and the visitor follow the merged NiAVObject_766a90.h; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)

// NiAVObject, NiNode, NiCollisionObject, NiRTTI, IsKindOf, BSVisitControl, TraverseScenegraphObjects: from NiAVObject_766a90.h, labelled there
// bhkCollisionObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkCollisionObject::Function106b580: GUESS(low); the merged unit of 0x106b580 keeps it on a stand-in owner
// NiRTTI_bhkCollisionObject, CastToCollisionObject, a_collision, collision, object: GUESS(low)
// RefreshCollisionVisitor: STANDIN GUESS(low)
#pragma once

#include "NiAVObject_766a90.h"

// The run-time type record at 0x3337690, whose name string is the class name.
extern NiRTTI NiRTTI_bhkCollisionObject;

class bhkCollisionObject : public NiCollisionObject
{
public:
    void Function106b580();  // callee at 0x106b580
};

// The collision object as a bhkCollisionObject, or null when it is of another kind.
inline bhkCollisionObject* CastToCollisionObject(NiCollisionObject* a_collision)
{
    if (!a_collision) {
        return nullptr;
    }
    return IsKindOf(a_collision, &NiRTTI_bhkCollisionObject)
        ? static_cast<bhkCollisionObject*>(a_collision)
        : nullptr;
}

// Calls one function on the collision object of each scene object; a guess: it refreshes the collision flags.
struct RefreshCollisionVisitor
{
    // Handles one object; the walk always goes on.
    BSVisitControl operator()(NiAVObject* object) const
    {
        if (bhkCollisionObject* collision = CastToCollisionObject(object->collisionObject)) {
            collision->Function106b580();
        }
        return BSVisitControl::kContinue;
    }
};
