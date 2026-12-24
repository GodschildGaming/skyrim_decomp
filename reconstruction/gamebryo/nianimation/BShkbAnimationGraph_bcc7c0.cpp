// Source exposure: mixed (the pinned image listing; community headers).
// Code origin: adapted from its matched twin 0x720f60 (reconstruction/skyrim/ai/ActorProcess.cpp); offsets and values from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xbcc7c0 BShkbAnimationGraph_bcc7c0::HasAnimationSkeleton
// CI hash: 0xbcc7c0 ?HasAnimationSkeleton@BShkbAnimationGraph_bcc7c0@@QEBA_NXZ
// Adapted bodies: the compared body, from its twin 0x720f60 (reconstruction/skyrim/ai/ActorProcess.cpp).
#include "BShkbAnimationGraph_bcc7c0.h"

// Tells whether the character has a setup with an animation skeleton.
bool BShkbAnimationGraph_bcc7c0::HasAnimationSkeleton() const
{
    return characterInstance.setup && characterInstance.setup->animationSkeleton;
}
