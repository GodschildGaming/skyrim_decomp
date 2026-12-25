// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the node is that of FreeFunction_60eeb0.h, and the release follows it.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// SetJobListByIndex_140576800: CRASHLOGGER_PDB(59818@2026.10.24)
// 0x60edd0 SetJobListByIndex_140576800
// CI hash: 0x60edd0 ?SetJobListByIndex_140576800@@YAXHPEAUNode60eeb0@@@Z
// Adapted bodies: none.
#include "FreeFunction_60edd0.h"

// Puts a list into the global table and destroys the one that was there.
void SetJobListByIndex_140576800(int a_index, Node60eeb0* a_list)
{
    Node60eeb0* old = static_cast<Node60eeb0*>(g_entries60ebd0[a_index]);
    g_entries60ebd0[a_index] = a_list;
    if (old) {
        g_callback17c8270(old->ctx08);
        old->Destroyebae20();
        delete old;
    }
}
