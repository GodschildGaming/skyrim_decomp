// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x164fd0 Function164fd0
// Adapted bodies: none
#include "FreeFunction_164fd0.h"

#include <new>

// Stores a_val under key 0xA8 on a_obj, allocating a Node_164fd0 entry if absent or removing it when null.
void Function164fd0(void* a_obj, void* a_val)
{
    if (a_val)
    {
        Node_164fd0* node = Function17e840(a_obj, 0xA8u);
        if (!node)
        {
            node = new Node_164fd0();
            Function17e0e0(a_obj, node);
        }
        node->val10 = a_val;
    }
    else
    {
        Function17f8b0(a_obj, 0xA8u);
    }
}
