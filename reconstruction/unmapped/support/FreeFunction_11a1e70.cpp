// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the merged twin 0x11a2100 (unmapped/support/Obj11a2100); fields, callees and constants from this function's own listing.
// 0x11a1e70 Function11a1e70
// CI hash: 0x11a1e70 ?Function11a1e70@@YAIPEBXPEBUInfo11a1e70@@@Z
// Adapted bodies: the compared body, from its twin 0x11a2100 (unmapped/support/Obj11a2100)
#include "FreeFunction_11a1e70.h"

// Returns the second field of the info, or zero when either pointer is null.
std::uint32_t Function11a1e70(const void* a_context, const Info11a1e70* a_info)
{
    if (a_context != nullptr && a_info != nullptr) {
        return a_info->unk04;
    }
    return 0;
}
