// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: LinearColorKey_f90640::Interpolate.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xf90640 LinearColorKey_f90640::Interpolate
// CI hash: 0xf90640 ?Interpolate@LinearColorKey_f90640@@SAXMPEBU1@0PEAUKeyColor_f90640@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c40000_e_o2.cpp:316
// Adapted bodies: LinearColorKey_f90640::Interpolate.
#include "LinearColorKey_f90640.h"

// Mixes the two colours; the position runs from 0 at the first key to 1 at the second.
void LinearColorKey_f90640::Interpolate(float a_position, const LinearColorKey_f90640* a_first, const LinearColorKey_f90640* a_second, KeyColor_f90640* a_result)
{
    *a_result = a_second->color * a_position + a_first->color * (1.0f - a_position);
}
