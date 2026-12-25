// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12f76f0 Function12f76f0
// Adapted bodies: none.
#include "FreeFunction_12f76f0.h"

// Returns the static label string corresponding to a_index, or the default label when out of range.
const char* Function12f76f0(std::uint64_t a_index)
{
    switch (a_index) {
    case 0u:
        return g_label0_12f76f0;
    case 1u:
        return g_label1_12f76f0;
    case 2u:
        return g_label2_12f76f0;
    case 3u:
        return g_label3_12f76f0;
    case 4u:
        return g_label4_12f76f0;
    default:
        return g_labelDefault_12f76f0;
    }
}
