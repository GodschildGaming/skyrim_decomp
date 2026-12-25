// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// 0x7ab8c0 MovementTweenerAgentNodeFollower::Function7ab8c0
// Adapted bodies: none
#include "MovementTweenerAgentNodeFollower_7ab8c0.h"

// Replaces the stored reference-counted node under the follower lock.
void MovementTweenerAgentNodeFollower::Function7ab8c0(const NodePtr& newNode)
{
    ScopedFollowerLock guard(lock);
    targetNode = newNode;
}
