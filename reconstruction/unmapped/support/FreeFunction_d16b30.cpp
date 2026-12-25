// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd16b30 Functiond16b30
// Adapted bodies: none.
#include "FreeFunction_d16b30.h"

// Release owned resources and drop shared references before final cleanup.
void Functiond16b30(Objectd16b30* object)
{
    Counterd16b30* counter = object->counter;
    if (--counter->references == 0)
        disposed16b30(counter);
    cleard16b30(object->state);
    allocatord16b30->table->release(allocatord16b30, object->buffer);

    object->resource.resetd16b30();
    Sharedd16b30* shared = object->shared;
    if (shared && --shared->references <= 0) {
        destroyd16b30(shared);
        allocatord16b30->table->release(allocatord16b30, shared);
    }
    object->shared = nullptr;
    finishd16b30(object);
}
