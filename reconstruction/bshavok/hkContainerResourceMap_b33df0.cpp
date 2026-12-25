// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb33df0 hkContainerResourceMap::FindObject
// CI hash: 0xb33df0 ?FindObject@hkContainerResourceMap@@UEAAPEAXPEBDPEAPEBX@Z
// Adapted bodies: none.
#include "hkContainerResourceMap_b33df0.h"

// Looks a resource up by name; the type is only told to those who ask.
void* hkContainerResourceMap::FindObject(const char* a_name, const void** a_typeOut)
{
    if (a_typeOut) {
        *a_typeOut = nullptr;
    }
    hkResourceHandle* resource = resources.Find(a_name, nullptr);
    if (!resource) {
        return nullptr;
    }
    if (a_typeOut) {
        *a_typeOut = resource->GetObjectType();
    }
    return resource->GetObject();
}
