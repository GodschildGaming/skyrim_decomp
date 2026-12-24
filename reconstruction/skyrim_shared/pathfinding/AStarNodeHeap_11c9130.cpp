// Source exposure: mixed (the pinned image listing; symbol names of the 2013 Skyrim map).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x11c9130 AStarNodeHeap<>::AStarNodeHeap
// CI hash: 0x11c9130 ??0?$AStarNodeHeap@PEBVBSNavmeshInfo@@V?$BSTSmartPointer@VBSPathingDoor@@UBSTSmartPointerIntrusiveRefCount@@@@$0CAA@@@QEAA@XZ
// Adapted bodies: the compared body is the template in AStarNodeHeap_4e57f0.h, shared with its twin 0x4e57f0 (same change).
#include "AStarNodeHeap_11c9130.h"

// Builds the empty node storage of this search.
template AStarNodeHeap<const BSNavmeshInfo*, BSTSmartPointer<BSPathingDoor, BSTSmartPointerIntrusiveRefCount>, 512>::AStarNodeHeap();
