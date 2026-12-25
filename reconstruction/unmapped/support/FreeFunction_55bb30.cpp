// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x55bb30 Function55bb30
// Adapted bodies: none
#include "FreeFunction_55bb30.h"

// Classify a_value into tier 0, 1, 2, or 3 against ascending global thresholds.
std::uint32_t Function55bb30(void* a_unused, float a_value)
{
    (void)a_unused;
    if (a_value > g_high55bb30) {
        return 3U;
    }
    if (a_value > g_mid55bb30) {
        return 2U;
    }
    if (a_value > g_low55bb30) {
        return 1U;
    }
    return 0U;
}
