// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11814f0 Function11814f0
// Adapted bodies: none
#include "FreeFunction_11814f0.h"

// Reserves storage for a new node, configures its callbacks, registers it with the manager, and returns it.
Node_11814f0* Function11814f0(Mgr_11814f0* a_mgr, void* a_arg2, void* a_arg3, void* a_arg4)
{
    void* mem = a_mgr->pool20->vtbl00->Reserve50(a_mgr->pool20, 0x80u, 0u);
    Node_11814f0* node = (mem != nullptr) ? InitNode_11814f0(mem, a_mgr) : nullptr;
    // NOTE: original dereferences node without checking for null after construction.
    node->vtbl00->VFunc90(node, a_arg3);
    node->vtbl00->VFunc08(node, a_arg2);

    void* target = (a_arg4 != nullptr) ? a_arg4 : static_cast<void*>(&a_mgr->sub18->field330);
    RegisterNode_11814f0(a_mgr, node->vtbl00->VFunc160(node), target, 0u, nullptr);
    return node;
}
