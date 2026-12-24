// Source exposure: mixed (the pinned image listing and its RTTI).
// Code origin: adapted from the merged twin 0x13afe0 (reconstruction/unmapped/support/Obj13afe0.cpp), with the owner, the offsets and the callees of this function read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13b8c0 Obj13b8c0::Function13b8c0
// CI hash: 0x13b8c0 ?Function13b8c0@Obj13b8c0@@QEAAXPEAXPEBD@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: the compared body, from its twin 0x13afe0 (reconstruction/unmapped/support/Obj13afe0.cpp)
#include "Obj13b8c0.h"

// Builds a text element from a_text at a_place.
void Obj13b8c0::Function13b8c0(void* a_place, const char* a_text)
{
    new (a_place) UI_Text(a_text);
}
