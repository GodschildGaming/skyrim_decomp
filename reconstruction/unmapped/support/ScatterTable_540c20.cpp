// Source exposure: mixed (community headers; sibling-build symbol names; sibling game-code body through a repository header; the pinned image listing).
// Code origin: written from the pinned image listing after the merged unit 0x14c56a0 (unmapped/support/ScatterTable_14c56a0), changed to this key and value; free-slot search from the included bscore header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// 0x540c20 ScatterTable_540c20::SetAtImpl
// CI hash: 0x540c20 ??$SetAtImpl@UNoOpPreviousValueFunctor_2dc2d0@@@ScatterTable_540c20@@QEAA_NAEBVBSFixedString@@AEBMAEAUNoOpPreviousValueFunctor_2dc2d0@@@Z
// Adapted bodies: SetAtImpl, from ScatterTable_14c56a0::SetAtImpl, reconstruction/unmapped/support/ScatterTable_14c56a0.cpp, CC0-1.0; BSTScatterTableKernel::GetNewEntry is included, not copied.
// Names as labelled in the header.
#include "ScatterTable_540c20.h"

// Stores arValue under arKey in a chained scatter table; a value already stored for the key is replaced.
template <class F>
bool ScatterTable_540c20::SetAtImpl(const BSFixedString& arKey, const float& arValue, F&)
{
    const std::uint32_t uiHash = HashKey_2dc2d0(arKey);
    for (;;) {
        if (Entry_540c20* const pEntries = pTable) {
            Entry_540c20* pEntry = &pEntries[uiHash & (uiSize - 1)];
            if (!pEntry->pNext) {
                ::new (pEntry) Entry_540c20(arKey, arValue, pSentinel);
                --uiFree;
                return true;
            }
            Entry_540c20* pIter = pEntry;
            do {
                if (pIter->Key.entry == arKey.entry) {
                    pIter->Value = arValue;
                    return true;
                }
                pIter = pIter->pNext;
            } while (pIter != pSentinel);
            if (Entry_540c20* pFree = GetNewEntry(pEntries)) {
                Entry_540c20* pIdeal = &pEntries[HashKey_2dc2d0(pEntry->Key) & (uiSize - 1)];
                if (pEntry == pIdeal) {
                    ::new (pFree) Entry_540c20(arKey, arValue, pEntry->pNext);
                    pEntry->pNext = pFree;
                } else {
                    while (pIdeal->pNext != pEntry) {
                        pIdeal = pIdeal->pNext;
                    }
                    std::memcpy(pFree, pEntry, sizeof(Entry_540c20));
                    pIdeal->pNext = pFree;
                    ::new (pEntry) Entry_540c20(arKey, arValue, pSentinel);
                }
                return true;
            }
        }
        Grow();
    }
}

template bool ScatterTable_540c20::SetAtImpl(const BSFixedString&, const float&, NoOpPreviousValueFunctor_2dc2d0&);
