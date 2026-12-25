// Source exposure: mixed (community declarations; CrashLogger PDB names and sibling source f3_decomp, through the included header; the pinned image listing).
// Code origin: from the pinned image listing; the walk and the stand-ins come from NiAVObject_6b8cb0.h; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiAVObject, bhkNiCollisionObject, BSVisitControl, TraverseScenegraphObjects, CollisionObjectOf: from NiAVObject_6b8cb0.h, labelled there
// ResetCollisionVisitor: STANDIN GUESS(low); merged BSFadeNode.h calls this address BSFadeNode::SetCollisionState, but the function tests its object for null and calls itself on every child, so it is the walk and not a member of that class
// control, collision, a_object: GUESS(low)
#pragma once

#include "NiAVObject_6b8cb0.h"

// Sets the reset flag on the collision object of each scene object it is given.
struct ResetCollisionVisitor
{
    // Handles one object and returns the stored choice for how the walk goes on.
    BSVisitControl operator()(NiAVObject* a_object) const
    {
        if (bhkNiCollisionObject* collision = CollisionObjectOf(a_object)) {
            collision->flags |= bhkNiCollisionObject::kReset;
        }
        return control;
    }

    BSVisitControl control;  // 00
};
