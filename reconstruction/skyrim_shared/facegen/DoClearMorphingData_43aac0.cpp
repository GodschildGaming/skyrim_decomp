// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140680000_6_o2.cpp:570
// 0x43aac0 BSVisit::TraverseScenegraphGeometries<DoClearMorphingData>
// CI hash: 0x43aac0 ??$TraverseScenegraphGeometries@VDoClearMorphingData@@@BSVisit@@YA?AW4BSVisitControl@0@PEAVNiAVObject@@AEAVDoClearMorphingData@@@Z
// Adapted bodies: TraverseScenegraphGeometries and the visitor follow the cited segment of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "DoClearMorphingData_43aac0.h"

// The walk that takes the morphing data off every geometry below an object.
template BSVisit::BSVisitControl BSVisit::TraverseScenegraphGeometries<DoClearMorphingData>(NiAVObject* a_object, DoClearMorphingData& a_visitor);
