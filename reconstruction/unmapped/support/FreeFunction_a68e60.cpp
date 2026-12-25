// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa68e60 Functiona68e60
// Adapted bodies: none
#include "FreeFunction_a68e60.h"

// Looks up an entry by primary or fallback key and returns its copied identifier and string value, or a default result.
Result_a68e60 Self_a68e60::Functiona68e60(void* a_ctx) const
{
    Result_a68e60 result(-1);
    Entry_a68e60* entry = FindEntry_a68e60(a_ctx, &key10);
    if (entry == nullptr) {
        entry = FindEntry_a68e60(a_ctx, &key28);
    }
    if (entry != nullptr) {
        Result_a68e60 tmp = entry->GetResult();
        result.id00 = tmp.id00;
        result.str08 = tmp.str08;
    }
    return result;
}
