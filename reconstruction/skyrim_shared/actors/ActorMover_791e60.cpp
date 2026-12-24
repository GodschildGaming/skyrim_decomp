// Source exposure: mixed (CommonLibSSE-NG declarations; other repository units; the executable's RTTI; the pinned image listing; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x791e60 ActorMover::Function791e60
// CI hash: 0x791e60 ?Function791e60@ActorMover@@QEAA_NAEAUNiPoint3@@@Z
// 0x791f50 ActorMover::Function791f50
// CI hash: 0x791f50 ?Function791f50@ActorMover@@QEAA_NAEAUPath11b6ae0@@@Z
// Adapted bodies: none
#include "ActorMover_791e60.h"

// Copies the position of the current movement target; false when there is none or it is flagged as unusable.
bool ActorMover::Function791e60(NiPoint3& a_out)
{
    bool result = false;
    BSTSmartPointer<MovementControllerNPC> controller(actor->Function6a51b0());
    if (controller) {
        MovementPathQuery3350988* const query = static_cast<MovementPathQuery3350988*>(controller->QueryInterface(&g_movementInterfaceKey3350988));
        if (query) {
            BSTSmartPointer<Obj791e60> path;
            if (query->Query01(path) && !((path->target.byte2a & kTargetUnusable) > 0)) {
                a_out.x = path->target.x;
                a_out.y = path->target.y;
                a_out.z = path->target.z;
                result = true;
            }
        }
    }
    return result;
}

// Copies the whole current movement target; false when there is none or it is flagged as unusable.
bool ActorMover::Function791f50(Path11b6ae0& a_out)
{
    bool result = false;
    BSTSmartPointer<MovementControllerNPC> controller(actor->Function6a51b0());
    if (controller) {
        MovementPathQuery3350988* const query = static_cast<MovementPathQuery3350988*>(controller->QueryInterface(&g_movementInterfaceKey3350988));
        if (query) {
            BSTSmartPointer<Obj791e60> path;
            if (query->Query01(path) && !((path->target.byte2a & kTargetUnusable) > 0)) {
                Unlock11b6ae0::Function11b6ae0(&a_out, &path->target);
                result = true;
            }
        }
    }
    return result;
}
