// Source exposure: mixed (the pinned image listing; CrashLogger names; community headers; the public New Vegas sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1047d80 GetHavokProperty
// CI hash: 0x1047d80 ?GetHavokProperty@@YA?AUHavokPropertyValue1047d80@@PEBVhkpWorldObject@@I@Z
// Adapted bodies: none
#include "FreeFunction_1047d80.h"

// Looks the key up among the object's properties.
HavokPropertyValue1047d80 GetHavokProperty(const hkpWorldObject* a_object, std::uint32_t a_key)
{
    return a_object ? GetProperty(a_object->m_properties, a_key) : HavokPropertyValue1047d80();
}
