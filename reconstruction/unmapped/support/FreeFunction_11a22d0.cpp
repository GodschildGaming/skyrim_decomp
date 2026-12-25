// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11a22d0 Function11a22d0
// Adapted bodies: none
#include "FreeFunction_11a22d0.h"

// Outputs data40 and positive count34 when a_ctx and a_info are valid; otherwise zeroes a_outCount and returns 0.
std::int32_t Function11a22d0(
    void* a_ctx,
    const Info11a22d0* a_info,
    void** a_outData,
    std::int32_t* a_outCount)
{
    if (a_ctx != nullptr && a_info != nullptr && a_info->count34 > 0) {
        if (a_outData != nullptr) {
            *a_outData = a_info->data40;
        }
        if (a_outCount != nullptr) {
            *a_outCount = a_info->count34;
        }
        return a_info->count34;
    }
    if (a_outCount != nullptr) {
        *a_outCount = 0;
    }
    return 0;
}
