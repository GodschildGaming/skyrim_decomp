// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x2e4010 Function2e4010
// Adapted bodies: none
#include "FreeFunction_2e4010.h"

// Returns ptr40 when type1A is 7, ptr40->targetF8 when type1A is 0x32, or null otherwise.
void* Function2e4010(const Obj2e4010* a_obj)
{
    Node2e4010* node = a_obj->ptr40;
    if (node == nullptr) {
        return nullptr;
    }
    if (node->type1A == 7u) {
        return node;
    }
    if (node->type1A == 0x32u) {
        return node->targetF8;
    }
    return nullptr;
}
