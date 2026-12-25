// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: Outline_11ef0d0::RemoveFace.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11ef0d0 Outline_11ef0d0::RemoveFace
// CI hash: 0x11ef0d0 ?RemoveFace@Outline_11ef0d0@@QEAAXPEAUOutlineFace_11ef0d0@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_3_o2.cpp:12
// Adapted bodies: Outline_11ef0d0::RemoveFace.
#include "Outline_11ef0d0.h"

// The order of the lists is not kept.
void Outline_11ef0d0::RemoveFace(OutlineFace_11ef0d0* a_face)
{
    for (std::uint32_t i = 0; i < 3; ++i) {
        a_face->corners[i]->faces.RemoveFast(a_face->corners[i]->faces.Find(a_face));
    }
    faces.RemoveFast(faces.Find(a_face));
}
