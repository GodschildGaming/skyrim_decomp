// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: EdgeRestore_1150610::Restore.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1150610 EdgeRestore_1150610::Restore
// CI hash: 0x1150610 ?Restore@EdgeRestore_1150610@@QEAAXAEAUTriangulator_1150610@@UEdge_1150610@@PEBUSavedEdge_1150610@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141950000_e_o2.cpp:75
// Adapted bodies: EdgeRestore_1150610::Restore.
#include "EdgeRestore_1150610.h"

// The walk ends at a side without a neighbour.
void EdgeRestore_1150610::Restore(Triangulator_1150610& a_triangulator, Edge_1150610 a_edge, const SavedEdge_1150610* a_saved)
{
    for (std::int32_t i = 0; i < 2; ++i) {
        if (a_saved[i].present) {
            a_triangulator.SetEdgeData(a_edge, a_saved[i].data);
        }
        if (a_edge.IsOpen()) {
            break;
        }
        a_edge = a_edge.Twin();
    }
}
