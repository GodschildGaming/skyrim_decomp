// Source exposure: mixed (the pinned image listing and its RTTI; through the included headers, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xade550 hkbEventsFromRangeModifier::FinishLoadedObject
// CI hash: 0xade550 ?FinishLoadedObject@hkbEventsFromRangeModifier@@SAXPEAXH@Z
// Adapted bodies: none.
#include "hkbEventsFromRangeModifier_ade550.h"

// Rebuilds an object loaded from a packfile in place, keeping its loaded data.
void hkbEventsFromRangeModifier::FinishLoadedObject(void* a_object, std::int32_t a_finishing)
{
    hkFinishLoadedObjectFlag flag;
    flag.finishing = a_finishing;
    new (a_object) hkbEventsFromRangeModifier(flag);
}
