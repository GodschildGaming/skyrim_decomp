// Source exposure: mixed (community headers; the pinned image listing; sibling sources through the included shared header).
// Code origin: adapted from the matched twin 0x26d430 (reconstruction/gamebryo/nimain/BSGeometry_26d430.cpp); the class comes from the merged reconstruction/gamebryo/nianimation/BSAnimGroupSequence_2200c0.h.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (NiPointer::~NiPointer resembles it; found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (NiPointer::~NiPointer resembles it; found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from its twin 0x26d430 (reconstruction/gamebryo/nimain/BSGeometry_26d430.cpp); the sibling lines above concern NiPointer::~NiPointer of the included header.
// 0x220330 BSAnimGroupSequence_220330::Function220330
// CI hash: 0x220330 ?Function220330@BSAnimGroupSequence_220330@@QEAAXPEAVNiRefObject@@@Z
#include "BSAnimGroupSequence_220330.h"

// Replaces the counted object at 0xB8, taking a reference to the new one and releasing the old one.
void BSAnimGroupSequence_220330::Function220330(NiRefObject* a_object)
{
    NiRefObject* const old = unkB8._ptr;
    if (old != a_object) {
        if (a_object) {
            // A reference count is shared between threads, so it is changed atomically.
            _InterlockedIncrement(&a_object->_refCount);
        }
        unkB8._ptr = a_object;
        if (old) {
            old->DecRefCount();
        }
    }
}
