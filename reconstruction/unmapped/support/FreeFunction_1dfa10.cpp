// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1dfa10 Function1dfa10
// Adapted bodies: none.
#include "FreeFunction_1dfa10.h"

// Forwards a_arg to virtual slot 0x28 of items08[a_index].
void Function1dfa10(Obj1dfa10* a_obj, std::int32_t a_index, void* a_arg)
{
    // NOTE: original does not bounds-check a_index or null-check a_obj.
    Item1dfa10* item = &a_obj->items08[a_index];
    item->vtable00->fn28(item, a_arg);
}
