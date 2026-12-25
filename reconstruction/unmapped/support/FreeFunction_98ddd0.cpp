// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x98ddd0 Function98ddd0
// Adapted bodies: none.
// Recipe: reconstruction/recipes/o2-fpfast.json
#include "FreeFunction_98ddd0.h"

// Allocate an item, initialize its fields and optional target/duration, and submit it.
void Function98ddd0(float value, RefObject_98ddd0* object, float duration)
{
    Item_98ddd0* item = AllocItem_98ddd0(&gManager_98ddd0->pool);
    item->value = value;
    item->flag24 = 0;
    item->flag25 = 1;
    item->flag26 = 1;
    item->kind = 7;

    if (object != nullptr) {
        SmartPtr_98ddd0 held(object);
        item->target = held;
    }

    if (duration != 0.0f) {
        item->duration = duration;
        item->flag27 = 1;
    }

    SubmitItem_98ddd0(item);
}
