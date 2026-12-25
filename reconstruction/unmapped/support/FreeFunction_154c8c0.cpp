// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x154c8c0 Function154c8c0
// Adapted bodies: none
#include "FreeFunction_154c8c0.h"

// Writes four floats into values08 at the index looked up from g_table154c8c0->indices50[a_slot].
void Function154c8c0(
    Owner154c8c0* a_self,
    std::uint32_t a_slot,
    float a_x,
    float a_y,
    float a_z,
    float a_w)
{
    const std::size_t idx = g_table154c8c0->indices50[a_slot];
    float* dst = a_self->values08 + idx;
    dst[0] = a_x;
    dst[1] = a_y;
    dst[2] = a_z;
    dst[3] = a_w;
}
