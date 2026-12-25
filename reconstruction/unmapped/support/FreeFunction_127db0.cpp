// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x127db0 Function127db0
// Adapted bodies: none.
#include "FreeFunction_127db0.h"

// Assigns target10 and, when non-null, allocates a monotonic id20 and sets state18 to 2.
void Function127db0(Obj127db0* a_obj, void* a_target)
{
    a_obj->target10 = a_target;
    if (a_target != nullptr) {
        const std::uint64_t id = g_nextId127db0;
        a_obj->id20 = id;
        g_nextId127db0 = id + 1u;
        a_obj->state18 = 2u;
    }
}
