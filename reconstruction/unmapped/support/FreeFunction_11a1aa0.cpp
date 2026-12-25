// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11a1aa0 Function11a1aa0
// Adapted bodies: none.
#include "FreeFunction_11a1aa0.h"

// Copies value10 and tag18 out of a_data when flag bit 0x08 is set and returns 8.
std::uint32_t Function11a1aa0(
    const void* a_ctx,
    const Data11a1aa0* a_data,
    std::uint64_t* a_outValue,
    std::uint32_t* a_outFlag)
{
    if (a_ctx == nullptr || a_data == nullptr || (a_data->flags08 & 0x08u) == 0u || a_outValue == nullptr) {
        return 0u;
    }
    *a_outValue = a_data->value10;
    *a_outFlag = a_data->tag18;
    return 8u;
}
