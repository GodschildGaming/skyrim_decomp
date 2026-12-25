// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x112770 Function112770
// Adapted bodies: none.
#include "FreeFunction_112770.h"

// Initializes a_node with gVtable_112770, copies *a_source into value08, and sets self38 to a_node.
// NOTE: original dereferences a_node and a_source without null checks.
void Function112770(Node_112770* a_node, void* const* a_source)
{
    a_node->vtable00 = gVtable_112770;
    a_node->value08 = *a_source;
    a_node->self38 = a_node;
}
