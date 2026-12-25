// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11a0f20 Function11a0f20
// Adapted bodies: none
#include "FreeFunction_11a0f20.h"

// Scales and truncates two floating-point coordinates and tail-calls the helper when a_obj is non-null.
void Function11a0f20(void* a_obj, std::uint32_t a_arg, double a_x, double a_y)
{
    if (a_obj == nullptr) {
        return;
    }
    const float fy = static_cast<float>(a_y);
    const std::int32_t iy = static_cast<std::int32_t>(static_cast<double>(fy) * g_scale1ab8ca0 + g_bias1976ea0);
    const float fx = static_cast<float>(a_x);
    const std::int32_t ix = static_cast<std::int32_t>(static_cast<double>(fx) * g_scale1ab8ca0 + g_bias1976ea0);
    Call11a0f70(a_obj, a_arg, ix, iy);
}
