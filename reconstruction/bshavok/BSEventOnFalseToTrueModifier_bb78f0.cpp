// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xbb78f0 BSEventOnFalseToTrueModifier::BSEventOnFalseToTrueModifier
// CI hash: 0xbb78f0 ??0BSEventOnFalseToTrueModifier@@QEAA@UhkFinishLoadedObjectFlag@@@Z
// Adapted bodies: none.
#include "BSEventOnFalseToTrueModifier_bb78f0.h"

// Runs on an object that was loaded in place; only what loading leaves open is set.
BSEventOnFalseToTrueModifier::BSEventOnFalseToTrueModifier(hkFinishLoadedObjectFlag a_flag) :
    hkbNode(a_flag),
    unk98(0),
    unk99(0),
    unk9A(0)
{
    userData |= 0x2;
}
