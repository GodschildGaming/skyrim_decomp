// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x53e760 Function53e760
// Adapted bodies: none.
#include "FreeFunction_53e760.h"

// Resets the global single-element list pointers to a_node, clears a_node->next08, and returns a_node.
Node_53e760* Function53e760(Node_53e760* a_node)
{
    gTail_53e760 = a_node;
    a_node->next08 = nullptr;
    gHead_53e760 = a_node;
    return a_node;
}
