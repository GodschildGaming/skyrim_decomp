// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1051de0 Function1051de0
// Adapted bodies: none
#include "FreeFunction_1051de0.h"

// Looks up key 2 on a_target and returns the entry pointer.
static inline const Entry_1051de0* LookupEntry_1051de0(const Target_1051de0* a_target)
{
    const Entry_1051de0* found;
    return *Lookup_1047d80(&found, a_target, 2u);
}

// Looks up key 2 on the target at a_node + offset20, returning entry->ptr10, Fallback_1048090(fallback18, 0), or null.
// NOTE: original function does not check a_node for null before reading offset20.
void* Function1051de0(const Node_1051de0* a_node)
{
    const char* base = reinterpret_cast<const char*>(a_node) + a_node->offset20;
    const Target_1051de0* target = reinterpret_cast<const Target_1051de0*>(base);
    if (!target) {
        return nullptr;
    }
    if (const Entry_1051de0* entry = LookupEntry_1051de0(target)) {
        return entry->ptr10;
    }
    if (target->fallback18) {
        return Fallback_1048090(target->fallback18, 0u);
    }
    return nullptr;
}
