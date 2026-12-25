// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11a1af0 Function11a1af0
// Adapted bodies: none
#include "FreeFunction_11a1af0.h"

// Outputs the address of data6A and returns 0x20 when all pointers are valid and flag 0x20 is set.
std::uint32_t Function11a1af0(const void* a_ctx, const Info11a1af0* a_info, const void** a_outData)
{
    if (a_ctx != nullptr && a_info != nullptr && (a_info->flags08 & 0x20u) != 0 && a_outData != nullptr) {
        *a_outData = a_info->data6A;
        return 0x20u;
    }
    return 0u;
}
