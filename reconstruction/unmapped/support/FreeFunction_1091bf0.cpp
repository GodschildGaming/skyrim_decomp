// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1091bf0 Function1091bf0
// Adapted bodies: none.
#include "FreeFunction_1091bf0.h"

// Check a populated record while holding its optional owner lock.
bool Function1091bf0(Context_1091bf0* context)
{
    auto* record = context->record;
    if (!record || !record->value)
        return false;

    Guard_1091bf0 guard(record->owner ? record->owner->state : nullptr);
    unsigned char result;
    return *Query_1091bf0(record, &result) != 0;
}
