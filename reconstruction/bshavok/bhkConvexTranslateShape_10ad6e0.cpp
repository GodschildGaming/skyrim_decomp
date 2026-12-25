// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10ad6e0 bhkConvexTranslateShape::LinkObject
// CI hash: 0x10ad6e0 ?LinkObject@bhkConvexTranslateShape@@UEAAXAEAVNiStream@@@Z
// Adapted bodies: none
#include "bhkConvexTranslateShape_10ad6e0.h"

// Puts the Havok shape of the linked child into the construction info, then links the base.
void bhkConvexTranslateShape::LinkObject(NiStream& a_stream)
{
    bhkConvexTranslateShapeCinfo* const info = GetInfo();
    const auto* const child = static_cast<const bhkShape*>(a_stream.GetObjectFromLinkID());
    info->shape = child ? static_cast<hkpShape*>(child->referencedObject) : nullptr;
    bhkShape::LinkObject(a_stream);
}
