// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3e7460 Function3e7460
// Adapted bodies: none
#include "FreeFunction_3e7460.h"

// Dispatches a_arg to virtual slot 5 of a_owner->items198[a_index] when a_index is 0 or 1.
// NOTE: original dereferences a_owner without a null check when a_index <= 1.
void Function3e7460(Owner_3e7460* a_owner, std::int32_t a_index, void* a_arg)
{
    if (a_index == 0 || a_index == 1) {
        a_owner->items198[a_index].VFunc28(a_arg);
    }
}
