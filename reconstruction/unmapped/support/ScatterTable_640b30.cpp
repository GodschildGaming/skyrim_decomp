// Source exposure: mixed (community declarations; public symbol names; sibling game-code body, fo4-private@1b765c70, through bscore/BSTScatterTableKernel_12b7770.h; the pinned image listing).
// Code origin: follows the merged unit unmapped/support/ScatterTable_293780, by way of ScatterTable_1fd110, and checked against the pinned image listing; the free-slot search is included, not copied.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// 0x640b30 ScatterTable_640b30::SetAtImpl
// CI hash: 0x640b30 ??$SetAtImpl@UNoOpPreviousValueFunctor_640b30@@@ScatterTable_640b30@@QEAA_NAEBIAEBUCreatedMagicItemData_640b30@@AEAUNoOpPreviousValueFunctor_640b30@@@Z
// Adapted bodies: SetAtImpl, TrySetAt, from ScatterTable_293780.cpp of this project; BSTScatterTableKernel::GetNewEntry is included, not copied
#include "ScatterTable_640b30.h"

template <class F>
inline bool ScatterTable_640b30::TrySetAt(std::uint32_t auiHash, const std::uint32_t& arKey, const CreatedMagicItemData_640b30& arValue, F& arPreviousValue)
{
    if (Entry_640b30* const pEntries = pTable) {
        Entry_640b30* pEntry = &pEntries[auiHash & (uiSize - 1)];
        if (!pEntry->pNext) {
            ::new (pEntry) Entry_640b30(arKey, arValue, pSentinel);
            --uiFree;
            return true;
        }
        Entry_640b30* pIter = pEntry;
        do {
            if (pIter->Key == arKey) {
                pIter->Value = arValue;
                return true;
            }
            pIter = pIter->pNext;
        } while (pIter != pSentinel);
        if (Entry_640b30* pFree = GetNewEntry(pEntries)) {
            Entry_640b30* pIdeal = &pEntries[CRC_640b30(pEntry->Key) & (uiSize - 1)];
            if (pEntry == pIdeal) {
                ::new (pFree) Entry_640b30(arKey, arValue, pEntry->pNext);
                pEntry->pNext = pFree;
            } else {
                // The entry in this slot belongs to another chain: move it to the free slot and take its place.
                while (pIdeal->pNext != pEntry) {
                    pIdeal = pIdeal->pNext;
                }
                std::memcpy(pFree, pEntry, sizeof(Entry_640b30));
                pIdeal->pNext = pFree;
                ::new (pEntry) Entry_640b30(arKey, arValue, pSentinel);
            }
            return true;
        }
    }
    return false;
}

// Stores a value under a key, replacing any value already stored for it. Grows the table and tries again
// when no slot is free. Always returns true.
template <class F>
bool ScatterTable_640b30::SetAtImpl(const std::uint32_t& arKey, const CreatedMagicItemData_640b30& arValue, F& arPreviousValue)
{
    const std::uint32_t uiHash = CRC_640b30(arKey);
    while (!TrySetAt(uiHash, arKey, arValue, arPreviousValue)) {
        Grow_641140();
    }
    return true;
}

template bool ScatterTable_640b30::SetAtImpl<NoOpPreviousValueFunctor_640b30>(
    const std::uint32_t&, const CreatedMagicItemData_640b30&, NoOpPreviousValueFunctor_640b30&);
