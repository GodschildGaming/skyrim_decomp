// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1066950 Function1066950
// Adapted bodies: none
#include "FreeFunction_1066950.h"

// When a_entry->kind28 equals 2, passes a_entry offset by signed offset20 bytes to Helper_10668a0; otherwise returns null.
// NOTE: original dereferences a_entry without a null check.
void* Function1066950(void* a_ctx, const Entry_1066950* a_entry)
{
    if (a_entry->kind28 == 2u) {
        const char* target = reinterpret_cast<const char*>(a_entry) + a_entry->offset20;
        return Helper_10668a0(a_ctx, target);
    }
    return nullptr;
}
