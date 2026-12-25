// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x154c770 Function154c770
// Adapted bodies: none
#include "FreeFunction_154c770.h"

// Writes four floats into values08 starting at the byte-table offset for a_index.
void Function154c770(
    Obj154c770* a_obj,
    std::uint32_t a_index,
    float a_x,
    float a_y,
    float a_z,
    float a_w)
{
    const std::size_t off = g_table20cff50->offsets40[a_index];
    float* dst = a_obj->values08 + off;
    dst[0] = a_x;
    dst[1] = a_y;
    dst[2] = a_z;
    dst[3] = a_w;
}
