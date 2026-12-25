// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdcd6a0 Functiondcd6a0
// Adapted bodies: none.
#include "FreeFunction_dcd6a0.h"

// Free the nested allocation and release both tagged references before final cleanup.
void Functiondcd6a0(Owner_dcd6a0* owner)
{
    if (owner->nested_dcd6a0) {
        allocator_dcd6a0->table_dcd6a0->Release_dcd6a0(allocator_dcd6a0, *owner->nested_dcd6a0);
        allocator_dcd6a0->table_dcd6a0->Release_dcd6a0(allocator_dcd6a0, owner->nested_dcd6a0);
    }
    Drop_dcd6a0(owner->first_dcd6a0);
    Drop_dcd6a0(owner->second_dcd6a0);
    Finish_dcd6a0(owner);
}
