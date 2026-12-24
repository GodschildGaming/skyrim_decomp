// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode.h, hkVector4_b06940.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xbaf3a0 BGSGamebryoSequenceGenerator::BGSGamebryoSequenceGenerator
// CI hash: 0xbaf3a0 ??0BGSGamebryoSequenceGenerator@@QEAA@UhkFinishLoadedObjectFlag@@@Z
// Adapted bodies: none.
#include "BGSGamebryoSequenceGenerator_baf3a0.h"

// Runs on an object that was loaded in place; only what loading leaves open is set.
BGSGamebryoSequenceGenerator::BGSGamebryoSequenceGenerator(hkFinishLoadedObjectFlag a_flag) :
    hkbNode(a_flag),
    unk68(-FLT_MAX),
    unk6C(0),
    unk6D(1)
{
    userData = 0;
}
