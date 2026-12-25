// Source exposure: mixed (the pinned image listing; through ObjectArray_d177d0.h, CommonLibSSE-NG declarations, CrashLogger PDB names and the sibling decompilation files cited in ObjectArray_d65710.h; through ASConstString_d36040.h, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing, in the shape of the merged 0xd45370 (unmapped/support/Ownerd45370_d45370).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// last, entry: GUESS(low)
// 0xd1c910 Ownerd1c910::Cleard1c910
// CI hash: 0xd1c910 ?Cleard1c910@Ownerd1c910@@QEAAXXZ
// Adapted bodies: none.
#include "Ownerd1c910_d1c910.h"

// Destroys what every slot in use holds and marks it empty, then frees the table block and clears the pointer; does nothing when there is no table.
void Ownerd1c910::Cleard1c910()
{
    if (table) {
        const std::uint64_t last = table->sizeMask;
        for (std::uint64_t i = 0; i <= last; ++i) {
            Entryd1c910& entry = table->entries[i];
            if (entry.next != kEmptyEntryd1c910) {
                entry.node.~Noded1c910();
                entry.next = kEmptyEntryd1c910;
            }
        }
        GMemory::pGlobalHeap->Free(table);
        table = nullptr;
    }
}
