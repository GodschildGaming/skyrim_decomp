// Source exposure: mixed (CrashLogger layouts; the pinned image listing).
// Code origin: adapted from the merged twin unmapped/support/ScatterTable_14dc490.cpp to the scrap heap and entry layout in the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x293d50 ScatterTable_293d50::~ScatterTable_293d50
// CI hash: 0x293d50 ??1ScatterTable_293d50@@QEAA@XZ
// Adapted bodies: ScatterTable_14dc490::~ScatterTable_14dc490 from this repository (unmapped/support/ScatterTable_14dc490.cpp, CC0-1.0)
#include "ScatterTable_293d50.h"

// guess: destroys every used entry, then gives the slots back to the scrap heap and resets the counts.
ScatterTable_293d50::~ScatterTable_293d50()
{
    const BSTScatterTableEntry_293d50* const pOldTable = pTable;

    // Destroy the entries in use.
    if (pOldTable) {
        BSTScatterTableEntry_293d50* pEntry = pTable;
        std::uint32_t uiCount = uiSize;
        while (uiCount) {
            --uiCount;
            if (pEntry->pNext) {
                pEntry->DestroyValue_294280(&pEntry->Value);
                pEntry->pNext = nullptr;
            }
            ++pEntry;
        }
    }

    // Free the slots.
    if (pOldTable) {
        pHeap->Deallocate(pTable);
        uiSize = 0;
        uiFree = 0;
        pTable = nullptr;
        uiLastFree = 0;
    } else {
        uiSize = 0;
        uiFree = 0;
        uiLastFree = 0;
    }
}
