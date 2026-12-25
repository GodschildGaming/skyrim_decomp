// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: BoxSide_51a070::OnPositiveSide.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x51a070 BoxSide_51a070::OnPositiveSide
// CI hash: 0x51a070 ?OnPositiveSide@BoxSide_51a070@@QEAA_NAEBUFlat_51a070@@0PEBU2@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407c0000_7_o2.cpp:358
// Adapted bodies: BoxSide_51a070::OnPositiveSide.
#include "BoxSide_51a070.h"

// The four corners are tried in turn.
bool BoxSide_51a070::OnPositiveSide(const Flat_51a070& a_start, const Flat_51a070& a_end, const Flat_51a070* a_corners)
{
    {
        const Flat_51a070 edge = a_end - a_start;
        const Flat_51a070 offset = a_corners[0] - a_start;
        if (edge.x * offset.y - offset.x * edge.y > 0.0f) {
            return false;
        }
    }
    {
        const Flat_51a070 edge = a_end - a_start;
        const Flat_51a070 offset = a_corners[1] - a_start;
        if (edge.x * offset.y - offset.x * edge.y > 0.0f) {
            return false;
        }
    }
    {
        const Flat_51a070 edge = a_end - a_start;
        const Flat_51a070 offset = a_corners[2] - a_start;
        if (edge.x * offset.y - offset.x * edge.y > 0.0f) {
            return false;
        }
    }
    {
        const Flat_51a070 edge = a_end - a_start;
        const Flat_51a070 offset = a_corners[3] - a_start;
        if (edge.x * offset.y - offset.x * edge.y > 0.0f) {
            return false;
        }
    }
    return true;
}
