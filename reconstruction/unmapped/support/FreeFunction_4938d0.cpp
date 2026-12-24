// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x4938d0 Function4938d0
// Adapted bodies: none.
#include "FreeFunction_4938d0.h"

// Restore the default state and reset the attached child according to the object ID.
void Function4938d0(void*, Object4938d0** slot)
{
    auto* object = *slot;
    reset4938d0(object);
    setValue4938d0(object, 0.0f);
    object->flags &= ~4u;
    unsigned state = defaultState4938d0;
    assign4938d0(&object->state, &state);

    if (auto* child = object->child) {
        enable4938d0(child, true);
        clearFirst4938d0(child, 0);
        clearSecond4938d0(child, 0);
        clearThird4938d0(child, 0);
        clearFourth4938d0(child, 0);
        if (object->id < 0x10000000)
            clearExtra4938d0(child, 0);
    }
}
