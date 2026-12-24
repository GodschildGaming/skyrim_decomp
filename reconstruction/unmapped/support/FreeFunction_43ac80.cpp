// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the matched twin 0x43aca0 (reconstruction/skyrim_shared/facegen/BSFaceGenKeyframeMultiple.cpp); offsets and types from this function's own listing. The name table comes from the merged Obj43ad20.h.
// SPDX-License-Identifier: CC0-1.0
// 0x43ac80 Function43ac80
// CI hash: 0x43ac80 ?Function43ac80@@YAPEBDI@Z
// Adapted bodies: the compared body, from its twin 0x43aca0 (reconstruction/skyrim_shared/facegen/BSFaceGenKeyframeMultiple.cpp).
#include "FreeFunction_43ac80.h"

// Returns the table entry at the index, or null when the index is past the five entries.
const char* Function43ac80(std::uint32_t a_index)
{
    if (a_index <= 4) {
        // The index is bounded above, so it fits the signed type.
        const std::int32_t tableIndex = static_cast<std::int32_t>(a_index);
        return g_names43ad20[tableIndex];
    }
    return nullptr;
}
