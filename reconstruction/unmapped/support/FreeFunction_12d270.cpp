// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged twin 0xb31800.
// SPDX-License-Identifier: CC0-1.0
// 0x12d270 Function12d270
// CI hash: 0x12d270 ?Function12d270@@YAHHH@Z
// Adapted bodies: the compared body, from its twin 0xb31800 (unmapped/support/Objb31800)
#include "FreeFunction_12d270.h"

// Returns the smaller of two numbers.
std::int32_t Function12d270(std::int32_t a_left, std::int32_t a_right)
{
    return a_left < a_right ? a_left : a_right;
}
