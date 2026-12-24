// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the matched twin 0x1291480 (unmapped/support/FreeFunction_1291480), whose header declares the two strings both functions return.
// SPDX-License-Identifier: CC0-1.0
// 0x12915a0 Function12915a0
// CI hash: 0x12915a0 ?Function12915a0@@YAPEBDH@Z
// Adapted bodies: the compared body, from its twin 0x1291480 (unmapped/support/FreeFunction_1291480.cpp).
#include "FreeFunction_12915a0.h"

// Returns the text for a result code from 0 to 3, and a common text for any other value.
const char* Function12915a0(std::int32_t a_result)
{
    switch (a_result) {
    case 0:
        return g_case0_1291480;
    case 1:
        return g_text_1ad30c8;
    case 2:
        return g_str1ad3190;
    case 3:
        return g_str1ad31a0;
    default:
        return g_default_1291480;
    }
}
