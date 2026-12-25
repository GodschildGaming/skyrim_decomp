// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140320000_1_f2.cpp:7
// TESObjectLIGH, GetLightDistance: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiAVObject, NiNode, NiBound, BSGeometry, NiPoint3: declared in gamebryo/nimain/NiAVObject_f23b90.h
// GetBoundDistance: GUESS(low) STANDIN
#pragma once
#include "../../gamebryo/nimain/NiAVObject_f23b90.h"

class TESObjectLIGH
{
public:
    // Lowers a_distance to the distance between a point and the nearest shape below an object; true when it changed.
    static bool GetLightDistance(NiAVObject* a_object, const NiPoint3& a_point, float& a_distance);
};
