// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13d3d60 Function13d3d60
// Adapted bodies: none.
#include "FreeFunction_13d3d60.h"

// Visit each block and its payload in either inline or external storage.
void Function13d3d60(void* context, List_13d3d60* list)
{
    auto* block = list->begin_13d3d60();
    auto* end_13d3d60 = list->end_13d3d60();
    for (; block != end_13d3d60; ++block) {
        visit_13d3d60(context, block, block->payload);
    }
}
