// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and declarations as labelled in the header
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6a9570 Actor::OnSetStaticPath
// CI hash: 0x6a9570 ?OnSetStaticPath@Actor@@QEAA?AW4MovementMessageResult@@AEBVMovementMessageSetStaticPath@@@Z
// Adapted bodies: none
#include "Actor_6a9570.h"

// Passes the message's static-path flag on to the actor's movement controller, if it has one.
MovementMessageResult Actor::OnSetStaticPath(const MovementMessageSetStaticPath& a_message)
{
    if (movementController.ptr) {
        movementController.ptr->Function7983c0(a_message.bStaticPath);
    }
    return MovementMessageResult::kHandled;
}
