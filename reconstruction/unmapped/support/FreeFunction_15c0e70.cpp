// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15c0e70 Function15c0e70
// Adapted bodies: none
#include "FreeFunction_15c0e70.h"

// Returns the index, or the length minus one when the index is not below the length.
// An empty text gives the largest value, because the subtraction wraps around.
std::size_t Function15c0e70(std::size_t a_index, const std::string& a_text)
{
    return a_index < a_text.size() ? a_index : a_text.size() - 1;
}
