// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5ebfd0 Function5ebfd0
// Adapted bodies: none.
#include "FreeFunction_5ebfd0.h"

// Return the first matching index, or zero at the end of the list.
unsigned short Function5ebfd0(const Node5ebfd0* node, const void* value)
{
    unsigned short index = 0;
    while (node && node->occupied()) {
        if (value == node->value)
            return index;
        ++index;
        node = node->next;
    }
    return 0;
}
