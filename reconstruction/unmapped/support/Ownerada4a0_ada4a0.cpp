// Source exposure: mixed (the pinned image listing; unmapped/support/FreeFunction_b2aae0.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xada4a0 Ownerada4a0::Functionada4a0
// CI hash: 0xada4a0 ?Functionada4a0@Ownerada4a0@@QEAAXPEBUOwnerb2aae0@@@Z
// Adapted bodies: none.
#include "Ownerada4a0_ada4a0.h"

// When a_context has a child in unk58 whose unk12D is set, passes a_context to Functionb2aae0 and
// the child to Functionb2bdf0; otherwise does nothing.
void Ownerada4a0::Functionada4a0(const Ownerb2aae0* a_context)
{
    Childb2aae0* child = a_context->unk58;
    if (child && child->unk12D) {
        Functionb2aae0(a_context);
        Functionb2bdf0(child);
    }
}
