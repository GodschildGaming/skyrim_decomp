// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x9a08d0 Function9a08d0
// CI hash: 0x9a08d0 ?Function9a08d0@@YAPEAUNode9a08d0@@XZ
// Adapted bodies: none.
#include "FreeFunction_9a08d0.h"

// Follow parents to the root and use the default for absent, flagged or disabled nodes.
Node9a08d0* Function9a08d0()
{
    auto node = Lookup9a08d0(g_source9a08d0);
    if (!node)
        node = g_context9a08d0->current;
    while (node && Parent9a08d0(node))
        node = Parent9a08d0(node);
    if (!node || (node->flags & 0x40))
        node = Default9a08d0(g_defaults9a08d0);
    if (node && !Inspect9a08d0(node)->enabled)
        return Default9a08d0(g_defaults9a08d0);
    return node;
}
