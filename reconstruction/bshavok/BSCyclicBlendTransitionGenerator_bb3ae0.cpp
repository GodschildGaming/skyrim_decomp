// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xbb3ae0 BSCyclicBlendTransitionGenerator::BSCyclicBlendTransitionGenerator
// CI hash: 0xbb3ae0 ??0BSCyclicBlendTransitionGenerator@@QEAA@UhkFinishLoadedObjectFlag@@@Z
// Adapted bodies: none.
#include "BSCyclicBlendTransitionGenerator_bb3ae0.h"

// Runs on an object that was loaded in place; only what loading leaves open is set.
BSCyclicBlendTransitionGenerator::BSCyclicBlendTransitionGenerator(hkFinishLoadedObjectFlag a_flag) :
    hkbNode(a_flag),
    unk90(nullptr),
    unkA0(nullptr),
    unkA8(-1)
{
}
