// Source exposure: mixed (the pinned image listing and its run-time type information; through hkBool.h, hkbNode.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xbb7020 BSEventEveryNEventsModifier::BSEventEveryNEventsModifier
// CI hash: 0xbb7020 ??0BSEventEveryNEventsModifier@@QEAA@UhkFinishLoadedObjectFlag@@@Z
// Adapted bodies: none.
#include "BSEventEveryNEventsModifier_bb7020.h"

// Runs on an object that was loaded in place; only what loading leaves open is set.
BSEventEveryNEventsModifier::BSEventEveryNEventsModifier(hkFinishLoadedObjectFlag a_flag) :
    hkbNode(a_flag),
    unk78(unk70)
{
    userData |= 0x3;
}
