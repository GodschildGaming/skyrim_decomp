// Source exposure: mixed (community headers; sibling-build symbol names; sibling game-code body through a repository header; the pinned image listing).
// Code origin: written from the pinned image listing after the merged unit 0x82a7e0 (unmapped/support/ScatterTable_82a7e0), changed to this key and value; free-slot search from the included bscore header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// 0x2dc2d0 ScatterTable_2dc2d0::SetAtImpl
// CI hash: 0x2dc2d0 ??$SetAtImpl@UNoOpPreviousValueFunctor_2dc2d0@@@ScatterTable_2dc2d0@@QEAA_NAEBUKey_2dc2d0@@AEBUSetValue_2dc2d0@@AEAUNoOpPreviousValueFunctor_2dc2d0@@@Z
// Adapted bodies: SetAtImpl, from ScatterTable_82a7e0::SetAtImpl, reconstruction/unmapped/support/ScatterTable_82a7e0.cpp, CC0-1.0; BSTScatterTableKernel::GetNewEntry is included, not copied.
// Names as labelled in the header.
#include "ScatterTable_2dc2d0.h"

// Adds arKey to a chained scatter table without values, unless it is already there.
template <class F>
bool ScatterTable_2dc2d0::SetAtImpl(const Key_2dc2d0& arKey, const SetValue_2dc2d0&, F&)
{
    const std::uint32_t uiHash = HashKey_2dc2d0(arKey);
    for (;;) {
        if (Entry_2dc2d0* const pEntries = pTable) {
            Entry_2dc2d0* pEntry = &pEntries[uiHash & (uiSize - 1)];
            if (!pEntry->pNext) {
                ::new (pEntry) Entry_2dc2d0(arKey, pSentinel);
                --uiFree;
                return true;
            }
            Entry_2dc2d0* pIter = pEntry;
            do {
                if (pIter->Key.pObject == arKey.pObject) {
                    return true;
                }
                pIter = pIter->pNext;
            } while (pIter != pSentinel);
            if (Entry_2dc2d0* pFree = GetNewEntry(pEntries)) {
                Entry_2dc2d0* pIdeal = &pEntries[HashKey_2dc2d0(pEntry->Key) & (uiSize - 1)];
                if (pEntry == pIdeal) {
                    ::new (pFree) Entry_2dc2d0(arKey, pEntry->pNext);
                    pEntry->pNext = pFree;
                } else {
                    while (pIdeal->pNext != pEntry) {
                        pIdeal = pIdeal->pNext;
                    }
                    std::memcpy(pFree, pEntry, sizeof(Entry_2dc2d0));
                    pIdeal->pNext = pFree;
                    ::new (pEntry) Entry_2dc2d0(arKey, pSentinel);
                }
                return true;
            }
        }
        Grow();
    }
}

template bool ScatterTable_2dc2d0::SetAtImpl(const Key_2dc2d0&, const SetValue_2dc2d0&, NoOpPreviousValueFunctor_2dc2d0&);
