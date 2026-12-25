// Source exposure: mixed (CrashLogger PDB names; community declarations through the included shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1a9290 TES_1a9290::GetNavMeshInfoMap
// CI hash: 0x1a9290 ?GetNavMeshInfoMap@TES_1a9290@@QEAAPEAVNavMeshInfoMap@@XZ
// Adapted bodies: none
#include "TES_1a9290.h"

// Returns the navigation mesh info map, which is created on first use.
NavMeshInfoMap* TES_1a9290::GetNavMeshInfoMap()
{
    if (!unk2B0) {
        AutoMemContext context(kNavMeshContext);
        unk2B0 = new NavMeshInfoMap;
    }
    return unk2B0;
}
