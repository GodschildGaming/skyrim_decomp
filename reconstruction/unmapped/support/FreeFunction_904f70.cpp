// 0x904f70 Function904f70
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
#include "FreeFunction_904f70.h"

// Clears the backing object array, deletes all non-null items, and resets count when items is non-null.
void Function904f70(ItemListOwner_904f70* owner)
{
    ClearObjectArray_904f70(owner->objectInterface, owner->arrayHandle, 0, -1);

    if (owner->count != 0) {
        DerivedItem_904f70** cursor = owner->items;
        DerivedItem_904f70** const end = cursor + owner->count;
        for (; cursor != end; ++cursor) {
            DerivedItem_904f70* const item = *cursor;
            if (item) {
                delete item;
            }
        }
    }

    if (owner->items) {
        owner->count = 0;
    }
}
