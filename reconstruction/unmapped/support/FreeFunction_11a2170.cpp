// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11a2170 Function11a2170
// Adapted bodies: none.
#include "FreeFunction_11a2170.h"

// Copies flag114, first118, and second120 from a_info when bit 0x4000 is set in flags08.
std::uint32_t Function11a2170(const void* a_ctx, const Info11a2170* a_info, std::uint32_t* a_outFlag, std::uint64_t* a_outFirst, std::uint64_t* a_outSecond)
{
    if (a_ctx == nullptr || a_info == nullptr || (a_info->flags08 & 0x4000u) == 0u) {
        return 0u;
    }
    *a_outFlag = a_info->flag114;
    *a_outFirst = a_info->first118;
    *a_outSecond = a_info->second120;
    return 0x4000u;
}
