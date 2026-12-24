// Source exposure: mixed (the pinned image listing; symbol names of the 2013 Skyrim map).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x4eb970 AStarNodeHeap<>::AStarNodeHeap
// CI hash: 0x4eb970 ??0?$AStarNodeHeap@UBSFastNavmeshTriLocation@@PEAX$0CAA@@@QEAA@XZ
// Adapted bodies: the compared body is the template in AStarNodeHeap_4e57f0.h, shared with its twin 0x4e57f0 (same change).
#include "AStarNodeHeap_4eb970.h"

// Builds the empty node storage of this search.
template AStarNodeHeap<BSFastNavmeshTriLocation, void*, 512>::AStarNodeHeap();
