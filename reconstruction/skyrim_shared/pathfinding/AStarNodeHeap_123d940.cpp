// Source exposure: mixed (the pinned image listing; symbol names of the 2013 Skyrim map).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x123d940 AStarNodeHeap<>::AStarNodeHeap
// CI hash: 0x123d940 ??0?$AStarNodeHeap@UBSPathSmootherPOVNode@@UBSPathSmootherPOVLink@@$0CAA@@@QEAA@XZ
// Adapted bodies: the compared body is the template in AStarNodeHeap_4e57f0.h, shared with its twin 0x4e57f0 (same change).
#include "AStarNodeHeap_123d940.h"

// Builds the empty node storage of this search.
template AStarNodeHeap<BSPathSmootherPOVNode, BSPathSmootherPOVLink, 512>::AStarNodeHeap();
