// Source exposure: mixed (the pinned image listing; CrashLogger names; community headers; the public New Vegas sibling decompilation through the included header; the public Fallout 3 sibling decompilation).
// Code origin: original reconstruction from the pinned image listing, except HasProperty in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1048140 Function1048140
// CI hash: 0x1048140 ?Function1048140@@YAPEAVNiAVObject@@PEBVhkpWorldObject@@I@Z
// Adapted bodies: HasProperty, in the header, which names the sources
#include "FreeFunction_1048140.h"

// Looks up the scene object of a Havok object.
NiAVObject* Function1048140(const hkpWorldObject* a_object, std::uint32_t a_key)
{
    NiAVObject*   sceneObject = nullptr;
    std::uint32_t key = a_key ? a_key : kSceneObjectKey;
    if (a_object)
    {
        const PropertyArray& properties = a_object->m_properties;
        if (HasProperty(properties, key))
        {
            sceneObject = static_cast<NiAVObject*>(GetProperty(properties, key).data);
        }
    }
    return sceneObject;
}
