// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x11a1e00 Function11a1e00
// Adapted bodies: none
#include "FreeFunction_11a1e00.h"

// Copies metadata fields from a_info into the four output pointers when valid and flagged with 0x1000.
std::uint32_t Function11a1e00(const void* a_ctx, const Info_11a1e00* a_info, std::uint64_t* a_outF0, std::uint32_t* a_out104, std::uint64_t* a_outF8, std::uint32_t* a_out100)
{
    if (!a_ctx || !a_info || (a_info->flags08 & 0x1000u) == 0 || !a_outF0 || !a_outF8 || !a_out100)
    {
        return 0;
    }
    *a_outF0 = a_info->valF0;
    *a_outF8 = a_info->valF8;
    *a_out100 = a_info->val100;
    *a_out104 = a_info->val104;
    return 0x1000u;
}
