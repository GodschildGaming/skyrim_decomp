// Source exposure: mixed (2013 map symbol names; community and sibling declarations through the included bsshader/ShadowSceneNode.h; the pinned image listing).
// Code origin: another instantiation of the class template in bscore/BSTArray_52e550.h, this author's own unit for 0x52e550 (same change).
// Adapted bodies: the compared body, from its twin 0x52e550 (reconstruction/bscore/BSTArray_52e550.h)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTempEffect_789df0: STANDIN SYMBOLS(tesv-2013-map); the map has this function for NiPointer<BSTempEffect>, and that this address is that one is a guess: its caller at 0x786f80 fills the arrays with what the factory of merged unit skyrim_shared/tempeffects/BSTempEffect_4a9a70 makes, among the functions of ProcessLists, whose object file the map gives for it
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor, NiPointer, NiRefCounted: from the included header, labelled there
#pragma once

#include "bscore/BSTArray_52e550.h"

// A temporary effect, declared as a counted object only: the merged headers of BSTempEffect do not work with the array used here.
class BSTempEffect_789df0 : public NiRefCounted
{
};

extern template bool BSTArray_52e550<NiPointer<BSTempEffect_789df0>>::AppendTo(BSTArray_52e550<NiPointer<BSTempEffect_789df0>>&) const;  // compared: 0x789df0
