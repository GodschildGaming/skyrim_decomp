// Source exposure: mixed (CrashLogger PDB names through the included header; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2d00d0 RemoveReferences2d00d0
// CI hash: 0x2d00d0 ?RemoveReferences2d00d0@@YAIPEAVTESObjectCELL@@PEAX@Z
// Adapted bodies: none.
#include "FreeFunction_2d00d0.h"

// Removes the references that the visit collects. The table cannot change while it is visited, so they are
// removed afterwards, under the same lock.
unsigned RemoveReferences2d00d0(TESObjectCELL* a_cell, void* a_filter)
{
    CellGuard guard(&a_cell->lock);
    unsigned result = 1;
    bool first = false;
    CellPending pending(a_cell->table.capacity - a_cell->table.available);
    CellVisit visit{ &first, &result, a_filter, &pending };
    CellCallback callback{ &visit };
    VisitReferences2cf840(&a_cell->table, &callback);
    for (unsigned index = 0; index < pending.used.size; ++index) {
        a_cell->table.erase(pending.storage.data[index]);
    }
    return result;
}
