// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f10000_f_f4.cpp:6
// 0x790310 ActorMover::SetStaticPath
// CI hash: 0x790310 ?SetStaticPath@ActorMover@@QEAA_NAEBV?$BSTSmartPointer@VBSPathingSolution@@UBSTSmartPointerIntrusiveRefCount@@@@AEAV?$BSTSmartPointer@VBSPathingRequest@@UBSTSmartPointerIntrusiveRefCount@@@@@Z
// Adapted bodies: follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "ActorMover_790310.h"

// Starts a precomputed path through the actor's movement controller.
bool ActorMover::SetStaticPath(const BSTSmartPointer<BSPathingSolution>& a_path, BSTSmartPointer<BSPathingRequest>& a_request)
{
    bool started = false;
    BSTSmartPointer<MovementControllerNPC> controller(pActor->QMovementControllerNPC());
    if (controller) {
        IMovementPathFollowing* pathFollowing = controller->QueryInterface(&g_pathFollowingKey3350980);
        if (pathFollowing) {
            g_pathing31ec8d8->MakeSimpleRequestFromPath(a_path, a_request);
            if (a_request) {
                a_request->SetActorAvoidanceParametersNoActor();
                pathFollowing->FollowPath(a_path, a_request);
                started = true;
            }
        }
    }
    return started;
}
