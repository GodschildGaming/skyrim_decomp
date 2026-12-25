// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11a1dd0 Function11a1dd0
// Adapted bodies: none.
#include "FreeFunction_11a1dd0.h"

// Copies value90 from a_data to *a_out when flag bit 0x40 is set and returns 0x40.
std::uint32_t Function11a1dd0(const void* a_ctx, const Data11a1dd0* a_data, std::uint64_t* a_out)
{
    if (a_ctx == nullptr || a_data == nullptr || (a_data->flags08 & 0x40u) == 0u || a_out == nullptr) {
        return 0u;
    }
    *a_out = a_data->value90;
    return 0x40u;
}
