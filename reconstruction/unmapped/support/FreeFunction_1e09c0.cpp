// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1e09c0 Function1e09c0
// Adapted bodies: none
#include "FreeFunction_1e09c0.h"

// Replaces every matching pointer entry in the list's nodes from oldPtr to newPtr.
void Function1e09c0(List1e09c0* list, void* oldPtr, void* newPtr)
{
    for (std::uint32_t i = 0; i < list->count10; ++i)
    {
        Node1e09c0* node = list->items08[i];
        if (node->ptr08 == oldPtr)
        {
            node->ptr08 = newPtr;
        }
    }
}
