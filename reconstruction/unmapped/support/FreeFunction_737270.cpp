// Source exposure: mixed (community headers; Fallout 4 sibling game-code names and body through the included array header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x737270 Function_737270
// CI hash: 0x737270 ?Function_737270@@YAHAEAUObj737270@@@Z
// Adapted bodies: BSTArray::Add, through reconstruction/bsshader/ShadowSceneNode.h; included, not copied.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_737270.h"

// Records the object's string in the global list; always returns kRecorded.
std::int32_t Function_737270(Obj737270& a_object)
{
    gObj32309c8->AddNameIfMissing(a_object.name);
    return kRecorded;
}
