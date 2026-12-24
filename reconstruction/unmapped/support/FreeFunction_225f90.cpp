// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x225f90 Function225f90
// CI hash: 0x225f90 ?Function225f90@@YA_NPEAVNiAVObject@@0PEAI_N@Z
// Adapted bodies: none
#include "FreeFunction_225f90.h"

#include <cstring>

// Walks the scene graph depth first until the target is found, counting the objects passed
// on the way. Decal objects and unnamed objects can be left out of the count.
bool Function225f90(NiAVObject* a_object, NiAVObject* a_target, std::uint32_t* a_count, bool a_skipDecals)
{
    if (a_object == a_target)
    {
        return true;
    }
    if (!a_object)
    {
        return false;
    }
    if (!a_skipDecals || (a_object->name.value && std::strncmp(a_object->name.value, gDecalPrefix225f90, kDecalPrefixLength225f90) != 0))
    {
        ++*a_count;
    }
    NiNode* node = a_object->AsNode();
    if (node)
    {
        for (std::uint32_t i = 0; i < node->children.firstFree; ++i)
        {
            const bool found = Function225f90(node->children[i], a_target, a_count, a_skipDecals);
            if (found)
            {
                return found;
            }
        }
    }
    return false;
}
