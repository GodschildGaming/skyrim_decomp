// Source exposure: mixed (the pinned image listing; symbol names of the 2013 Skyrim map).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x4ec9f0 AStarQueue<>::GetBucketForNode
// CI hash: 0x4ec9f0 ?GetBucketForNode@?$AStarQueue@UBSFastNavmeshTriLocation@@PEAX@@QEAAIPEAV?$AStarNode@UBSFastNavmeshTriLocation@@PEAX@@@Z
// Adapted bodies: the compared body is the template in AStarQueue_4e6670.h, shared with its twin 0x4e6670 (same change).
#include "AStarQueue_4ec9f0.h"

// Picks the bucket for a node of this search.
template unsigned int AStarQueue<BSFastNavmeshTriLocation, void*>::GetBucketForNode(AStarNode<BSFastNavmeshTriLocation, void*>*);
