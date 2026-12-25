// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; community declarations through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10aca70 bhkConvexTransformShape_10aca70::LinkObject
// CI hash: 0x10aca70 ?LinkObject@bhkConvexTransformShape_10aca70@@UEAAXAEAVNiStream@@@Z
// Adapted bodies: none
#include "bhkConvexTransformShape_10aca70.h"

// Puts the Havok shape of the linked child into the cinfo (null when there is no child), then links the base part.
void bhkConvexTransformShape_10aca70::LinkObject(NiStream& a_stream)
{
    ConvexTransformShapeCinfo* shapeCinfo = GetCinfo();
    auto* child = static_cast<bhkRefObject*>(a_stream.GetObjectFromLinkID());
    shapeCinfo->childShape = child ? child->referencedObject : nullptr;
    bhkShape_10aca70::LinkObject(a_stream);
}
