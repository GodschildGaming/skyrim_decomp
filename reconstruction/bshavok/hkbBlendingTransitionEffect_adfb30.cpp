// Source exposure: mixed (the pinned image listing and its RTTI; through the included headers, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of 0xade550, same change.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xadfb30 hkbBlendingTransitionEffect::FinishLoadedObject
// CI hash: 0xadfb30 ?FinishLoadedObject@hkbBlendingTransitionEffect@@SAXPEAXH@Z
// Adapted bodies: the compared body, from its twin 0xade550 (reconstruction/bshavok/hkbEventsFromRangeModifier_ade550.cpp).
#include "hkbBlendingTransitionEffect_adfb30.h"

// Rebuilds an object loaded from a packfile in place, keeping its loaded data.
void hkbBlendingTransitionEffect::FinishLoadedObject(void* a_object, std::int32_t a_finishing)
{
    hkFinishLoadedObjectFlag flag;
    flag.finishing = a_finishing;
    new (a_object) hkbBlendingTransitionEffect(flag);
}
