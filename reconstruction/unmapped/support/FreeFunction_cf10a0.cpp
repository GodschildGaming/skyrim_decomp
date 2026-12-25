// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xcf10a0 Functioncf10a0
// Adapted bodies: none
#include "FreeFunction_cf10a0.h"

// Walks the linked list for the first node matching id, kind, and zero tag, storing it in outNode.
bool Functioncf10a0(void* unused, NodeCf10a0* node, std::uint32_t id, std::uint32_t kind, NodeCf10a0** outNode)
{
    (void)unused;
    bool found = false;
    while (!found && node != nullptr)
    {
        if (node->id08 == id && node->tag0C == 0u && node->kind20 == kind)
        {
            *outNode = node;
            found = true;
        }
        node = node->next10;
    }
    return found;
}
