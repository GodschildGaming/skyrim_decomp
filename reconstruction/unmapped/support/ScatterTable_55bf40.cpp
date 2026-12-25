// Source exposure: mixed (public symbol names; sibling game-code body, fo4-private@1b765c70, through bscore/BSTScatterTableKernel_12b7770.h; the pinned image listing).
// Code origin: follows the merged unit unmapped/support/ScatterTable_293780, by way of ScatterTable_1fd110, and checked against the pinned image listing; the free-slot search is included, not copied.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// 0x55bf40 ScatterTable_55bf40::SetAtImpl
// CI hash: 0x55bf40 ??$SetAtImpl@UNoOpPreviousValueFunctor_55bf40@@@ScatterTable_55bf40@@QEAA_NAEBIAEBUBlock_55bf40@@AEAUNoOpPreviousValueFunctor_55bf40@@@Z
// Adapted bodies: SetAtImpl, TrySetAt, from ScatterTable_293780.cpp of this project; BSTScatterTableKernel::GetNewEntry is included, not copied
#include "ScatterTable_55bf40.h"

template <class F>
inline bool ScatterTable_55bf40::TrySetAt(std::uint32_t auiHash, const std::uint32_t& arKey, const Block_55bf40& arValue, F& arPreviousValue)
{
    if (Entry_55bf40* const pEntries = pTable) {
        Entry_55bf40* pEntry = &pEntries[auiHash & (uiSize - 1)];
        if (!pEntry->pNext) {
            ::new (pEntry) Entry_55bf40(arKey, arValue, pSentinel);
            --uiFree;
            return true;
        }
        Entry_55bf40* pIter = pEntry;
        do {
            if (pIter->Key == arKey) {
                pIter->Value = arValue;
                return true;
            }
            pIter = pIter->pNext;
        } while (pIter != pSentinel);
        if (Entry_55bf40* pFree = GetNewEntry(pEntries)) {
            Entry_55bf40* pIdeal = &pEntries[CRC_55bf40(pEntry->Key) & (uiSize - 1)];
            if (pEntry == pIdeal) {
                ::new (pFree) Entry_55bf40(arKey, arValue, pEntry->pNext);
                pEntry->pNext = pFree;
            } else {
                // The entry in this slot belongs to another chain: move it to the free slot and take its place.
                while (pIdeal->pNext != pEntry) {
                    pIdeal = pIdeal->pNext;
                }
                std::memcpy(pFree, pEntry, sizeof(Entry_55bf40));
                pIdeal->pNext = pFree;
                ::new (pEntry) Entry_55bf40(arKey, arValue, pSentinel);
            }
            return true;
        }
    }
    return false;
}

// Stores a value under a key, replacing any value already stored for it. Grows the table and tries again
// when no slot is free. Always returns true.
template <class F>
bool ScatterTable_55bf40::SetAtImpl(const std::uint32_t& arKey, const Block_55bf40& arValue, F& arPreviousValue)
{
    const std::uint32_t uiHash = CRC_55bf40(arKey);
    while (!TrySetAt(uiHash, arKey, arValue, arPreviousValue)) {
        Grow_55c340();
    }
    return true;
}

template bool ScatterTable_55bf40::SetAtImpl<NoOpPreviousValueFunctor_55bf40>(
    const std::uint32_t&, const Block_55bf40&, NoOpPreviousValueFunctor_55bf40&);
