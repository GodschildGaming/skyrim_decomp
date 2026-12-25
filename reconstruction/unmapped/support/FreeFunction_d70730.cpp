// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd70730 Functiond70730
// Adapted bodies: none
#include "FreeFunction_d70730.h"

// Clears flag08 and value10, assigns a_ptr to ptr00, and returns a_item.
// NOTE: dereferences a_item without a null check.
ItemD70730* Functiond70730(ItemD70730* a_item, void* a_ptr)
{
    a_item->flag08 = 0u;
    a_item->value10 = 0u;
    a_item->ptr00 = a_ptr;
    return a_item;
}
