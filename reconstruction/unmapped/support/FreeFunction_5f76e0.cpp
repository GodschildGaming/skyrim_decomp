// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5f76e0 Function5f76e0
// Adapted bodies: none
#include "FreeFunction_5f76e0.h"

// Removes a keyed string entry under the store lock, decrements the count, and copies its string out.
bool Function5f76e0(Store_5f76e0* a_store, std::uint32_t a_key, void* a_arg, void* a_outStr)
{
    StrEntry_5f76e0 entry;
    bool removed;
    {
        LockGuard_5f76e0 lock(&a_store->lock10);
        removed = RemoveEntry_5f76e0(a_key, a_arg, a_store, &entry, &a_store->tail08);
    }
    if (removed) {
        --a_store->count38;
        const char* text = g_emptyStr_5f76e0;
        if (entry.val08.ptr00) {
            text = entry.val08.ptr00;
        }
        SetOutString_5f76e0(a_outStr, text, 0u);
    }
    return removed;
}
