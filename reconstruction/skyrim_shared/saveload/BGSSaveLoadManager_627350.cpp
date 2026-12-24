// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the merged twin 0x4b9070 (skyrim_shared/pathfinding/NavMesh_4b9070); fields, callees and constants from this function's own listing.
// 0x627350 BGSSaveLoadManager_627350::Function627350
// CI hash: 0x627350 ?Function627350@BGSSaveLoadManager_627350@@QEAAXXZ
// Adapted bodies: the compared body, from its twin 0x4b9070 (skyrim_shared/pathfinding/NavMesh_4b9070)
#include "BGSSaveLoadManager_627350.h"

// Hands the manager's string array to the shared object.
void BGSSaveLoadManager_627350::Function627350()
{
    g_object21a36f8->Functiona69f30(names);
}
