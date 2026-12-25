// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11a1da0 Function11a1da0
// Adapted bodies: none.
#include "FreeFunction_11a1da0.h"

// Copies value140 from a_data to *a_out when flag bit 0x01 is set and returns 1.
std::uint32_t Function11a1da0(const void* a_ctx, const Data11a1da0* a_data, std::uint32_t* a_out)
{
    if (a_ctx == nullptr || a_data == nullptr || (a_data->flags08 & 0x01u) == 0u || a_out == nullptr) {
        return 0u;
    }
    *a_out = a_data->value140;
    return 1u;
}
