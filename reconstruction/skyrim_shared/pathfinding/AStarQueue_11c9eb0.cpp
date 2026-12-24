// Source exposure: mixed (the pinned image listing; symbol names of the 2013 Skyrim map).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x11c9eb0 AStarQueue<>::GetBucketForNode
// CI hash: 0x11c9eb0 ?GetBucketForNode@?$AStarQueue@PEBVBSNavmeshInfo@@V?$BSTSmartPointer@VBSPathingDoor@@UBSTSmartPointerIntrusiveRefCount@@@@@@QEAAIPEAV?$AStarNode@PEBVBSNavmeshInfo@@V?$BSTSmartPointer@VBSPathingDoor@@UBSTSmartPointerIntrusiveRefCount@@@@@@@Z
// Adapted bodies: the compared body is the template in AStarQueue_4e6670.h, shared with its twin 0x4e6670 (same change).
#include "AStarQueue_11c9eb0.h"

// Picks the bucket for a node of this search.
template unsigned int AStarQueue<const BSNavmeshInfo*, BSTSmartPointer<BSPathingDoor, BSTSmartPointerIntrusiveRefCount>>::GetBucketForNode(AStarNode<const BSNavmeshInfo*, BSTSmartPointer<BSPathingDoor, BSTSmartPointerIntrusiveRefCount>>*);
