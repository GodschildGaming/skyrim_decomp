// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; the binding types and GetResourceData follow the merged unit ResourceBinding_d80f00, the name GetResourceData also the CrashLogger PDB; GFxResource declarations from CommonLibSSE-NG
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd93e90 ResourceBinding::Functiond93e90
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: ResourceBinding::GetResourceData, from reconstruction/thirdparty/scaleform/ResourceBinding_d80f00.cpp
#include "ResourceBinding_d93e90.h"

// Resolves a reference to a counted handle: through this binding's table when it holds an index, else directly.
ResourceHandle ResourceBinding::Functiond93e90(const ResourceReference& reference)
{
    ResourceHandle result;
    if (reference.kind == ResourceReference::kBound) {
        GetResourceData(&result, reference.index);
    } else {
        result.binding = this;
        result.SetResource(reference.GetDirectResource());
    }
    return result;
}
