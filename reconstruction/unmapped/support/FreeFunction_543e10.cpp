// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x543e10 Function543e10
// CI hash: 0x543e10 ?Function543e10@@YAPEAXPEAUContext543e10@@PEAX1@Z
// Adapted bodies: none.
#include "FreeFunction_543e10.h"

// Look up a record and retry through its key when the table reports a deferred result.
void* Function543e10(Context543e10* context, void* table, void* filter)
{
    union {
        int status;
        Record543e10** slot;
    } result;
    result.status = 0;
    auto* key = &context->key;
    auto* record = lookup543e10(table, resolve543e10(context), key, filter, nullptr, &result.status);
    if (!record && result.status == 1) {
        result.slot = nullptr;
        fallback543e10(key, table, &result.slot);
        record = *result.slot;
    }
    return record ? &record->payload : nullptr;
}
