// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11a1d30 Function11a1d30
// Adapted bodies: none
#include "FreeFunction_11a1d30.h"

// Returns a_info->value1E when both a_ctx and a_info are non-null, otherwise returns 0.
std::uint8_t Function11a1d30(const void* a_ctx, const Info11a1d30* a_info)
{
    if (a_ctx != nullptr && a_info != nullptr) {
        return a_info->value1E;
    }
    return 0u;
}
