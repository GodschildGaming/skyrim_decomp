// Source exposure: mixed (the pinned image listing and its RTTI; through bhkRigidBody.h, CommonLibSSE-NG declarations, CrashLogger PDB names and sibling sources).
// Code origin: adapted from the merged twin 0x1089f80 (unmapped/support/FreeFunction_1089f80); the class comes from the tables that hold this function, the base classes from the merged bhkRigidBody.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1090a80 bhkUnaryAction_1090a80::LinkObject
// CI hash: 0x1090a80 ?LinkObject@bhkUnaryAction_1090a80@@UEAAXAEAVNiStream@@@Z
// Adapted bodies: the compared body, from its twin 0x1089f80 (unmapped/support/FreeFunction_1089f80.cpp).
#include "bhkUnaryAction_1090a80.h"

// Notes the Havok object of the linked body in the settings record, then links the base class part.
void bhkUnaryAction_1090a80::LinkObject(NiStream& a_stream)
{
    bhkUnaryActionCinfo* info = GetCinfo();
    if (bhkRefObject* linked = static_cast<bhkRefObject*>(a_stream.GetObjectFromLinkID())) {
        info->entity = linked->referencedObject;
    }
    bhkAction_1090a80::LinkObject(a_stream);
}
