// Source exposure: mixed (CrashLogger PDB names; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. The handle lookup is that of skyrim_shared/refs/BSPointerHandleLookup.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x43a950 IsFaceGenVisible
// CI hash: 0x43a950 ?IsFaceGenVisible@@YA_NAEBV?$BSPointerHandle@VActor@@@@@Z
// Adapted bodies: none.
#include "FreeFunction_43a950.h"

// Whether the actor the handle names has a complete head whose node is not hidden.
bool IsFaceGenVisible(const ActorHandle& a_actor)
{
    bool                     visible = false;
    const ActorPointer18ff80 actor(a_actor);
    if (actor && (actor->flags27C & Actor::kFaceReady27C) == Actor::kFaceReady27C) {
        const BSFaceGenNiNode* face = actor->GetFaceNodeSkinned();
        visible = face ? !(face->flags & 1) : false;
    }
    return visible;
}
