// Source exposure: mixed (the pinned image listing; symbol names of the 2013 Skyrim map).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x4e6670 AStarQueue<>::GetBucketForNode
// CI hash: 0x4e6670 ?GetBucketForNode@?$AStarQueue@UParentSpaceNode@@UTeleportLink@@@@QEAAIPEAV?$AStarNode@UParentSpaceNode@@UTeleportLink@@@@@Z
// Adapted bodies: none.
#include "AStarQueue_4e6670.h"

// Picks the bucket for a node of this search.
template unsigned int AStarQueue<ParentSpaceNode, TeleportLink>::GetBucketForNode(AStarNode<ParentSpaceNode, TeleportLink>*);
