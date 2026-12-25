// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x517420 TerrainNodeLoader_517420::LoadNode
// CI hash: 0x517420 ?LoadNode@TerrainNodeLoader_517420@@QEAAXPEAUTerrainNode517420@@PEAX1_N@Z
// Adapted bodies: none.
#include "TerrainNodeLoader_517420.h"

// Loads a node with its three usual parts, and one more on request, and waits for the subsystems to finish.
void TerrainNodeLoader_517420::LoadNode(TerrainNode517420* a_node, void* a_first, void* a_second, bool a_extra)
{
    StartLoad517aa0(a_node, a_first, a_second, (a_extra ? kExtraPart : 0) + kUsualParts);
    g_subsystemA31fd0e8->Slot02();
    g_subsystemC31f4e38->Slot02();
    g_subsystemB31eeb80->Slot02();
    a_node->flags &= ~kLoadPending;
}
