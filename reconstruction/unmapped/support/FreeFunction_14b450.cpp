// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14b450 Function14b450
// Adapted bodies: none.
#include "FreeFunction_14b450.h"

// Store the item and mirror its flag in the owner.
void Function14b450(Owner_14b450* owner, Item_14b450* item)
{
    owner->item = item;
    setFlag_14b450(owner, isEnabled_14b450(item));
}
