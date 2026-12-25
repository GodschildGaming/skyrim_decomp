// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: OpenEdgeCheck_11ee8a0::HasOpenEdge.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x11ee8a0 OpenEdgeCheck_11ee8a0::HasOpenEdge
// CI hash: 0x11ee8a0 ?HasOpenEdge@OpenEdgeCheck_11ee8a0@@SA_NPEAXPEBUCorner_11ee8a0@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_2_o2.cpp:11
// Adapted bodies: OpenEdgeCheck_11ee8a0::HasOpenEdge.
#include "OpenEdgeCheck_11ee8a0.h"

// A neighbour that only one face uses lies on an open edge.
bool OpenEdgeCheck_11ee8a0::HasOpenEdge(void*, const Corner_11ee8a0* a_corner)
{
    for (std::uint32_t i = 0; i < a_corner->faces.size; ++i) {
        a_corner->faces.data[i]->corners[0]->uses = 0;
        a_corner->faces.data[i]->corners[1]->uses = 0;
        a_corner->faces.data[i]->corners[2]->uses = 0;
    }
    for (std::uint32_t i = 0; i < a_corner->faces.size; ++i) {
        ++a_corner->faces.data[i]->corners[0]->uses;
        ++a_corner->faces.data[i]->corners[1]->uses;
        ++a_corner->faces.data[i]->corners[2]->uses;
    }
    for (std::uint32_t i = 0; i < a_corner->faces.size; ++i) {
        for (std::int64_t j = 0; j < 3; ++j) {
            if (a_corner->faces.data[i]->corners[j]->uses == 1) {
                return true;
            }
        }
    }
    return false;
}
