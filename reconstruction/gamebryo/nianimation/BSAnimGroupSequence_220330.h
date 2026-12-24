// Source exposure: mixed (community headers; the pinned image listing; sibling sources through the included shared header).
// Code origin: adapted from the matched twin 0x26d430 (reconstruction/gamebryo/nimain/BSGeometry_26d430.cpp); the class comes from the merged reconstruction/gamebryo/nianimation/BSAnimGroupSequence_2200c0.h.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (NiPointer::~NiPointer resembles it; found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (NiPointer::~NiPointer resembles it; found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSAnimGroupSequence_220330: STANDIN EXE_RTTI; BSAnimGroupSequence with the one member function this unit needs
// _ptr, _refCount, DecRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
// Function220330, a_object: GUESS(low)
#pragma once

#include <intrin.h>

#include "BSAnimGroupSequence_2200c0.h"

// The merged BSAnimGroupSequence declares the counted member at 0xB8, but not this setter.
class BSAnimGroupSequence_220330 : public BSAnimGroupSequence
{
public:
    void Function220330(NiRefObject* a_object);  // compared: 0x220330
};
