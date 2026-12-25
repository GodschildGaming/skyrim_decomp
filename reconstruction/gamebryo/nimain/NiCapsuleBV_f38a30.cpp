// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; the layout follows the merged views of 0xf387a0 and 0xf389f0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xf38a30 NiCapsuleBV_f38a30::CreateCopy
// CI hash: 0xf38a30 ?CreateCopy@NiCapsuleBV_f38a30@@QEBAPEAV1@XZ
// Adapted bodies: CopyMembers in the header, from CopyMembers of 0xf389f0 (gamebryo/nimain/NiCapsuleBV_f389f0.cpp)
#include "NiCapsuleBV_f38a30.h"

// Makes a new capsule on the engine heap and copies the members into it.
NiCapsuleBV_f38a30* NiCapsuleBV_f38a30::CreateCopy() const
{
    NiCapsuleBV_f38a30* copy = new NiCapsuleBV_f38a30;
    if (copy) {
        copy->CopyMembers(*this);
    }
    return copy;
}
