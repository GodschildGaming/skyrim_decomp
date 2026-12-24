// Source exposure: mixed (2013 map symbol names; community and sibling declarations through the included bsshader/ShadowSceneNode.h; the pinned image listing).
// Code origin: another instantiation of the class template in bscore/BSTArray_52e550.h, this author's own unit for 0x52e550 (same change).
// Adapted bodies: the compared body, from its twin 0x52e550 (reconstruction/bscore/BSTArray_52e550.h)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// DetectionState_7c5fb0: STANDIN SYMBOLS(tesv-2013-map); the map has this function for NiPointer<DetectionState>, and that this address is that one is a guess: it lies near the functions of the merged units skyrim/ai/DetectionState_7c6510 and DetectionState_7c6760, and the map gives the object file of the detection manager for it
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor, NiPointer, NiRefCounted: from the included header, labelled there
#pragma once

#include "bscore/BSTArray_52e550.h"

// A detection state, declared as a counted object only: the merged headers of DetectionState do not work with the array used here.
class DetectionState_7c5fb0 : public NiRefCounted
{
};

extern template bool BSTArray_52e550<NiPointer<DetectionState_7c5fb0>>::AppendTo(BSTArray_52e550<NiPointer<DetectionState_7c5fb0>>&) const;  // compared: 0x7c5fb0
