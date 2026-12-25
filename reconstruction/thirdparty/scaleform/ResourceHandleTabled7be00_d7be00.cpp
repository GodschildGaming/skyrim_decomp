// Source exposure: mixed (the pinned image listing; community declarations through StringHandle_d07300.h; CrashLogger PDB names through GFxResource_d07fb0.h).
// Code origin: original reconstruction from the pinned image listing, in the shape of the merged HandleTable (thirdparty/scaleform/StringHandle_d07300.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// entry, last: GUESS(low)
// 0xd7be00 ResourceHandleTabled7be00::Clear
// CI hash: 0xd7be00 ?Clear@ResourceHandleTabled7be00@@QEAAXXZ
// Adapted bodies: none.
#include "ResourceHandleTabled7be00_d7be00.h"

// Destroys the entries in use, frees the block and forgets it; does nothing when there is no block.
void ResourceHandleTabled7be00::Clear()
{
    if (table) {
        const std::size_t last = table->sizeMask;
        for (std::size_t i = 0; i <= last; ++i) {
            ResourceEntryd7be00* entry = &GetEntry(i);
            if (!entry->IsEmpty()) {
                entry->Clear();
            }
        }
        g_globalHeap->Free(table);
        table = nullptr;
    }
}
