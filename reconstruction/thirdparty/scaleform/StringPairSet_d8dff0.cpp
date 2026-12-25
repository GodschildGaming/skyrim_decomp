// Source exposure: mixed (the pinned image listing; through StringPairHolderd8fa00_d8fa00.h, CommonLibSSE-NG declarations).
// Code origin: adapted (Clear) from the CommonLibSSE-NG body cited below, by way of GHashSetBase_de8370.h, and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd8dff0 StringPairSet::Clear
// CI hash: 0xd8dff0 ?Clear@StringPairSet@@QEAAXXZ
// Adapted bodies: StringPairSet::Clear from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h:220 (GHashSetBase::Clear, MIT).
#include "StringPairSet_d8dff0.h"

// Empties every used entry, then frees the table.
void StringPairSet::Clear()
{
    if (table) {
        const std::uint64_t lastIndex = table->sizeMask;
        for (std::uint64_t i = 0; i <= lastIndex; ++i) {
            StringPairHolderd8fa00& entry = GetEntry(i);
            if (entry.marker != kEmptyMarker) {
                entry.Cleanupd8fa00();
            }
        }
        g_globalHeap3275ae0->Free(table);
        table = nullptr;
    }
}
