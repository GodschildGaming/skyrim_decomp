// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the matched twin 0x83f0e0 (unmapped/support/Obj83f0e0); types, callees and globals from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x8373e0 Function8373e0
// CI hash: 0x8373e0 ?Function8373e0@@YAIPEBUState8373e0@@@Z
// Adapted bodies: the compared body, from its twin 0x83f0e0 (unmapped/support/Obj83f0e0)
#include "FreeFunction_8373e0.h"

// Returns 4 when the value is zero or not below the limit, and 5 otherwise.
std::uint32_t Function8373e0(const State8373e0* a_state)
{
    std::uint32_t kind = 5;
    if (a_state->unk38 >= g_limit20a2a88 || a_state->unk38 == 0.0f) {
        kind = 4;
    }
    return kind;
}
