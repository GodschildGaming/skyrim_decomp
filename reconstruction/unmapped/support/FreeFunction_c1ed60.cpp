// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xc1ed60 FreeBlockc1ed60
// CI hash: 0xc1ed60 ?FreeBlockc1ed60@@YAXXZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
#include "FreeFunction_c1ed60.h"

// Gives the global block, if there is one, back to the calling thread's memory router and forgets it.
void FreeBlockc1ed60()
{
    void* block = g_unk3271430;
    if (block) {
        auto* router = static_cast<hkMemoryRouter*>(TlsGetValue(g_hkMemoryRouterTlsSlot));
        router->allocator58->BlockFree(block, kBlockSizec1ed60);
    }
    g_unk3271430 = nullptr;
}
