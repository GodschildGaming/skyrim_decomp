// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x44ac80 Function44ac80
// Adapted bodies: none.
#include "FreeFunction_44ac80.h"

// Returns ptr90 when kind1a is 0x0e, ptr130 when kind1a is 0x2b, and nullptr otherwise.
void* Function44ac80(const Node_44ac80* a_node)
{
    if (a_node->kind1a != 0x0eu) {
        if (a_node->kind1a == 0x2bu) {
            return a_node->ptr130;
        }
        return nullptr;
    }
    return a_node->ptr90;
}
