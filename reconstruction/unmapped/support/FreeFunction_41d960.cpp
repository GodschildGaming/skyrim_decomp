// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x41d960 Function41d960
// Adapted bodies: none.
#include "FreeFunction_41d960.h"

// Returns true when (float)a_right * g_scale41d960 is greater than (float)a_left.
bool Function41d960(std::int32_t a_left, std::int32_t a_right)
{
    return static_cast<float>(a_left) < (static_cast<float>(a_right) * g_scale41d960);
}
