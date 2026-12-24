// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1098b80 Function1098b80
// Adapted bodies: none.
#include "FreeFunction_1098b80.h"

// Resolve the source and extract its optional link.
static inline Link_1098b80* GetLink_1098b80(Owner_1098b80* owner)
{
    Entry_1098b80* entry = owner->source ? Resolve_1098b80(owner->source) : nullptr;
    return entry ? entry->link : nullptr;
}

// Read the linked value or supply zero when unavailable.
unsigned* Function1098b80(Owner_1098b80* owner, unsigned* output)
{
    if (GetLink_1098b80(owner)) {
// NOTE: The repeated lookup assumes a stable link.
        Record_1098b80* record = GetLink_1098b80(owner)->record;
        Value_1098b80* field = record ? &record->field : nullptr;
        *output = record && field ? field->value : 0;
    } else {
        *output = 0;
    }
    return output;
}
