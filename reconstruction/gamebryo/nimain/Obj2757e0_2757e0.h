// Source exposure: mixed (community headers through the included shared header; the pinned image listing and its run-time type information; the Fallout 3 sibling, named by the origin check only; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiRTTI_NiLight, NiRTTI::name: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRTTI: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the included node header only declares it
// NiRTTI::parent: GUESS(low)
// Obj2757e0, Obj2757e0::FindLight, IsKindOf, node, type, object, rtti, light, child, childReference: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:19104 resembles IsKindOf (not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141db0000_6_o2.cpp:351 resembles IsKindOf (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include "NiNode_ee1330.h"

// A run-time type record and the record of its parent type.
class NiRTTI
{
public:
    const char*   name;
    const NiRTTI* parent;
};

// The run-time type record of the light class.
extern const NiRTTI NiRTTI_NiLight;

// Whether the object's type, or one of its parent types, is the given one.
inline bool IsKindOf(const NiRTTI* type, const NiObject* object)
{
    for (const NiRTTI* rtti = object->GetRTTI(); rtti; rtti = rtti->parent) {
        if (rtti == type) {
            return true;
        }
    }
    return false;
}

// Holder of the light search; its real owner is not known.
class Obj2757e0
{
public:
    // Searches the nodes under a node for a light object.
    static NiAVObject* FindLight(NiNode* node);
};
