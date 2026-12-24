// Source exposure: mixed (the pinned image listing; community declarations through the included shared header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x665ae0 Function665ae0
// CI hash: 0x665ae0 ?Function665ae0@@YAHPEAVNiAVObject@@PEAPEAVbhkNiCollisionObject@@@Z
// Adapted bodies: none
#include "FreeFunction_665ae0.h"

// Stores the object's own physics collision object, then visits children until one of them is found.
std::int32_t Function665ae0(NiAVObject* object, bhkNiCollisionObject** collision)
{
    std::int32_t result = 0;
    if (object) {
        NiCollisionObject* const own = object->collisionObject.pointer;
        *collision = own ? own->AsBhkNiCollisionObject() : nullptr;
        result = *collision != nullptr;
        NiNode* const node = object->AsNode();
        if (node) {
            const std::uint32_t count = node->childrenSize;
            for (std::uint32_t child = 0; child < count && result != kFound665ae0; ++child) {
                NiAVObject* const next = node->children[child];
                result = Function665ae0(next, collision);
            }
        }
    }
    return result;
}
