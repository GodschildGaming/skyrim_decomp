// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched 0x1002670 (reconstruction/gamebryo/nimain/BSMultiBoundCapsule_1002670.cpp) and the array layout the matched 0xfd2970 (reconstruction/gamebryo/nimain/BSNodeReferences_fd2970.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1000510 BSNodeReferences::Create
// 0x1000730 BSNodeReferences::CreateObject
// Adapted bodies: none
// CI hash: 0x1000510 ?Create@BSNodeReferences@@SAPEAVNiObject@@XZ
// CI hash: 0x1000730 ?CreateObject@BSNodeReferences@@SAPEAVNiObject@@XZ
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "BSNodeReferences_1000510.h"

// Builds an empty list of node references.
NiObject* BSNodeReferences::Create()
{
    return new BSNodeReferences;
}

// Builds an empty list of node references for the stream loader.
NiObject* BSNodeReferences::CreateObject()
{
    return new BSNodeReferences;
}
