// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x757eb0 Function757eb0
// CI hash: 0x757eb0 ?Function757eb0@@YAXPEAUPlayer757eb0@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_757eb0.h"

// Counts one more teammate and tells the shared manager.
void Function757eb0(Player757eb0* a_player)
{
    ++a_player->teammateCount;
    Notify757eb0(g_manager757eb0);
}
