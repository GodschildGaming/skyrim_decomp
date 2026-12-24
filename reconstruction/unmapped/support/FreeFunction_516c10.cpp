// Source exposure: mixed (pinned image listing and labelled declarations).
// Code origin: original reconstruction from the pinned image listing; the global comes from the merged BGSTerrainManager.h.
// SPDX-License-Identifier: CC0-1.0
// 0x516c10 Function516c10
// CI hash: 0x516c10 ?Function516c10@@YAXXZ
// Adapted bodies: the compared body, from its twin 0x516c00 (unmapped/support/FreeFunction_516c00, same change).
#include "FreeFunction_516c10.h"

// Clears the flag that BGSTerrainManager::Function516e40 keeps in step with the terrain being shown.
void Function516c10()
{
    g_terrainToggleFlag = 0;
}
