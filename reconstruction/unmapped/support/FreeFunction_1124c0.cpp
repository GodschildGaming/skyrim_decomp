// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1124c0 Function1124c0
// Adapted bodies: none
#include "FreeFunction_1124c0.h"

// Initializes a_node's vtable, ptr08, and self-pointer when *a_ptr is non-null.
// NOTE: original dereferences a_ptr and a_node without null checks.
void Function1124c0(Node_1124c0* a_node, void* const* a_ptr)
{
    if (*a_ptr != nullptr) {
        a_node->vtable00 = gVtable_1b58078;
        a_node->ptr08 = *a_ptr;
        a_node->self38 = a_node;
    }
}
