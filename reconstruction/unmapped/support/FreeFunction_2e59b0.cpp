// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x2e59b0 Function2e59b0
// Adapted bodies: none.
#include "FreeFunction_2e59b0.h"

// Notify the owner when the retained item is eligible and fails its check.
void Function2e59b0(void* context)
{
    auto item = Find2e59b0(context);
    Hold2e59b0 hold(item);
    if (item && !(item->kind == 62 ? item : nullptr) && item->owner &&
        !Check2e59b0(item->methods->get(item)))
        Update2e59b0(item->owner, item, 0);
}
