// Source exposure: mixed (the pinned image listing and its run-time type information; the public Fallout 4 sibling decompilation; community headers and other sibling game-code names through the included header; CrashLogger names through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d00000_4_o2.cpp:62
// 0x158fbb0 BSBoxConstructor158fbb0::BuildTriangles
// CI hash: 0x158fbb0 ?BuildTriangles@BSBoxConstructor158fbb0@@UEBA_NAEAUPointArray158fbb0@@PEAXAEAUIndexArray158fbb0@@@Z
// Adapted bodies: BuildTriangles follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BSBoxConstructor158fbb0.h"

// Writes the eight corners and the two triangles of each of the six sides. The second argument is not used.
bool BSBoxConstructor158fbb0::BuildTriangles(PointArray158fbb0& a_points, void* /*a_unused*/, IndexArray158fbb0& a_indices) const
{
    const float x = extentX * 0.5f;
    const float y = extentY * 0.5f;
    const float z = extentZ * 0.5f;

    ResizeArray_1593c70(&a_points, 8);
    a_indices.SetSize(36);

    // The four corners with positive z, then the four with negative z.
    a_points.SetPoint(0, -x, y, z);
    a_points.SetPoint(1, x, y, z);
    a_points.SetPoint(2, x, -y, z);
    a_points.SetPoint(3, -x, -y, z);
    a_points.SetPoint(4, -x, y, -z);
    a_points.SetPoint(5, x, y, -z);
    a_points.SetPoint(6, x, -y, -z);
    a_points.SetPoint(7, -x, -y, -z);

    // Two triangles for each side.
    a_indices[0] = 0;
    a_indices[1] = 2;
    a_indices[2] = 1;
    a_indices[3] = 0;
    a_indices[4] = 3;
    a_indices[5] = 2;

    a_indices[6] = 0;
    a_indices[7] = 7;
    a_indices[8] = 3;
    a_indices[9] = 0;
    a_indices[10] = 4;
    a_indices[11] = 7;

    a_indices[12] = 1;
    a_indices[13] = 4;
    a_indices[14] = 0;
    a_indices[15] = 1;
    a_indices[16] = 5;
    a_indices[17] = 4;

    a_indices[18] = 2;
    a_indices[19] = 5;
    a_indices[20] = 1;
    a_indices[21] = 2;
    a_indices[22] = 6;
    a_indices[23] = 5;

    a_indices[24] = 3;
    a_indices[25] = 6;
    a_indices[26] = 2;
    a_indices[27] = 3;
    a_indices[28] = 7;
    a_indices[29] = 6;

    a_indices[30] = 4;
    a_indices[31] = 6;
    a_indices[32] = 7;
    a_indices[33] = 4;
    a_indices[34] = 5;
    a_indices[35] = 6;
    return true;
}
