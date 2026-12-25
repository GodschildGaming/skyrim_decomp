// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched 0x1002670 (reconstruction/gamebryo/nimain/BSMultiBoundCapsule_1002670.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xff3910 BSBoneMap::Create
// Adapted bodies: none
// CI hash: 0xff3910 ?Create@BSBoneMap@@SAPEAVNiObject@@XZ
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "BSBoneMap_ff3910.h"

// Builds an empty bone map.
NiObject* BSBoneMap::Create()
{
    return new BSBoneMap;
}
