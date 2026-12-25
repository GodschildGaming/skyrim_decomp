// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; CrashLogger names through the included header).
// Code origin: adapted from the cited sibling source; types, members and offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d7c920.cpp:1
// 0x67be00 Actor::UpdateLowMovement
// CI hash: 0x67be00 ?UpdateLowMovement@Actor@@QEAAXM@Z
// Adapted bodies: Actor::UpdateLowMovement and the reference counting it uses follow the cited ones of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "Actor_67be00.h"

// Lets the controller take the step unless something else drives it, then queues the messages that came out of it.
void Actor::UpdateLowMovement(float a_delta)
{
    MovementHandlerOutputDataLargeDelta    output;
    BSTSmartPointer<MovementControllerNPC> controller = movementController;
    if (controller.GetPtr() && !controller->GetControlsDriven())
    {
        ScopedCtx_147420 context(kMovementContext);
        if (fabsf(a_delta) > g_epsilon17ed698 && (parentCell || GetWorldSpace()))
        {
            controller->UpdateLargeDelta(a_delta, output);
        }
        if (controller->spMessagesA.size != 0 || controller->WarpToMessagesA.size != 0)
        {
            g_processLists219e570->QueueLowMovementMessage(*this);
        }
    }
}
