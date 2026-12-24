// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x51cfc0 Function51cfc0
// CI hash: 0x51cfc0 ?Function51cfc0@@YA_NAEBQEBUTerrainNodeBits@@AEBUTerrainNodeNumber@@@Z
// Adapted bodies: none
#include "FreeFunction_51cfc0.h"

// Reads the node's bit from the set; a missing set allows every node.
bool Function51cfc0(const TerrainNodeBits* const& bits, const TerrainNodeNumber& node)
{
    if (bits) {
        return bits->Test(node.number);
    }
    return true;
}
