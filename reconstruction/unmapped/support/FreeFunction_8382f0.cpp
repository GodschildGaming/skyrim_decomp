// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the matched twin 0x83c5c0 (unmapped/support/Obj83c5c0), whose instructions are the same; the types, offsets and callees follow this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// 0x8382f0 Function8382f0
// CI hash: 0x8382f0 ?Function8382f0@@YAIPEBUCombatMagicCasterState@@@Z
// Adapted bodies: the compared body, from its twin 0x83c5c0 (unmapped/support/Obj83c5c0)
#include "FreeFunction_8382f0.h"

// Returns 4 when the state's value at offset 0x38 has reached the global threshold (0x20a2a88), otherwise 0.
std::uint32_t Function8382f0(const CombatMagicCasterState* a_state)
{
    return !(g_unk83c5c0_0 > a_state->unk38) ? 4 : 0;
}
