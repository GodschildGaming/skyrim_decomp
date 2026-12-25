// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x438850 Function438850
// Adapted bodies: none.
#include "FreeFunction_438850.h"

// Apply a nonnegative amount to the selected entry in either index range.
void Function438850(Context438850* context, void* value, float amount)
{
    if (!value || context->index == 255 || !(amount >= 0.0f))
        return;

    Scope438850 scope;
    unsigned index = context->index;
    void* entry = nullptr;
    if (index < 176)
        entry = primary438850(context->owner, &scope, index);
    else if (index < 255)
        entry = secondary438850(context->owner, &scope, index - 176);
    if (entry)
        apply438850(entry, value, amount);
}
