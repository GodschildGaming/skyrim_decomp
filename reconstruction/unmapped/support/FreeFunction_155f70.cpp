// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x155f70 Function155f70
// Adapted bodies: none
#include "FreeFunction_155f70.h"

// Returns payload08 when meta00 is non-null and meta00->kind1A equals 0x2B, otherwise nullptr.
// NOTE: assumes a_node is non-null.
void* Function155f70(const Node155f70* a_node)
{
    const Meta155f70* meta = a_node->meta00;
    if (meta != nullptr && meta->kind1A == 0x2Bu) {
        return a_node->payload08;
    }
    return nullptr;
}
