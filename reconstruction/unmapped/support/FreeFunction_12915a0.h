// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the matched twin 0x1291480 (unmapped/support/FreeFunction_1291480), whose header declares the two strings both functions return.
// SPDX-License-Identifier: CC0-1.0
// Function12915a0, g_text_1ad30c8, g_str1ad3190, g_str1ad31a0, a_result: GUESS(low)
#pragma once

#include <cstdint>

#include "FreeFunction_1291480.h"

extern const char g_text_1ad30c8[];
extern const char g_str1ad3190[];
extern const char g_str1ad31a0[];

// guess: names the result of a stop request.
const char* Function12915a0(std::int32_t a_result);  // compared: 0x12915a0
