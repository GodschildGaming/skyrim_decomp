// Source exposure: mixed (the pinned image listing; symbol names of the 2013 Skyrim map).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x5101f0 BSResource::EntryBucketQueue<>::EntryBucketQueue
// CI hash: 0x5101f0 ??0?$EntryBucketQueue@V?$Entry@PEAVBGSTerrainChunk@@UCArgs@?$EntryDBTraits@VDBTraits@BGSBtrDB@@V?$EntryDB@VDBTraits@BGSBtrDB@@@BSResource@@@BSResource@@@BSResource@@$01@BSResource@@QEAA@XZ
// Adapted bodies: the compared body is the template in EntryBucketQueue_5046a0.h, shared with its twin 0x5046a0 (same change).
#include "EntryBucketQueue_5101f0.h"

// Starts with every bucket empty.
template BSResource::EntryBucketQueue<BtrEntry, 2>::EntryBucketQueue();
