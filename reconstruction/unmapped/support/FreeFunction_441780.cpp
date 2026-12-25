// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x441780 Function441780
// Adapted bodies: none
#include "FreeFunction_441780.h"

// Looks up a base scalar by category index and applies conditional multiplier scaling factors.
float Function441780(std::uint32_t a_index, bool a_flagB, bool a_flagA)
{
    float value = 0.0f;
    if (a_index <= 11u) {
        value = g_table_441780[static_cast<std::int32_t>(a_index)]->value08;
    }
    if (a_index <= 4u) {
        float scaled = (a_flagA && a_index <= 2u) ? (g_multA_441780 * value) : value;
        if (a_flagB && a_index <= 2u) {
            scaled *= g_multB_441780;
        }
        value = scaled;
    }
    if (!a_flagB) {
        value *= g_multC_441780;
    }
    return value;
}
