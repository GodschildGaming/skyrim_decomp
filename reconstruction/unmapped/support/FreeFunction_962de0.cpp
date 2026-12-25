// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x962de0 Function962de0
// Adapted bodies: none
#include "FreeFunction_962de0.h"

// Check global state flags and verify the indexed slot in g_flags962de0 is clear.
bool Function962de0(std::uint32_t a_index)
{
    if (g_state962de0->flag137 != 0 || g_state962de0->flag138 != 0) {
        return false;
    }
    if (g_ptr962de0 == nullptr) {
        return false;
    }
    if (g_limit962de0 >= 0x14U && a_index != 0x19U) {
        return false;
    }
    if (a_index > 0x1EU) {
        return false;
    }
    if (g_flags962de0[a_index] != 0) {
        return false;
    }
    return true;
}
