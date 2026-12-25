// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11a2120 Function11a2120
// Adapted bodies: none
#include "FreeFunction_11a2120.h"

// Returns a_info->ptr138 when both a_ctx and a_info are non-null, otherwise returns nullptr.
void* Function11a2120(const void* a_ctx, const Info11a2120* a_info)
{
    if (a_ctx != nullptr && a_info != nullptr) {
        return a_info->ptr138;
    }
    return nullptr;
}
