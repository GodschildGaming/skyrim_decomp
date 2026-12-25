// Source exposure: mixed (community headers; sibling-build symbol names; sibling game-code body through a repository header; the pinned image listing).
// Code origin: written from the pinned image listing after the merged unit 0x82a7e0 (unmapped/support/ScatterTable_82a7e0), changed to this key and value; free-slot search from the included bscore header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// 0x954e70 ScatterTable_954e70<Value_954e70>::SetAtImpl
// CI hash: 0x954e70 ?SetAtImpl@?$ScatterTable_954e70@UValue_954e70@@@@QEAA_NAEB_KAEBUValue_954e70@@AEAUNoOpPreviousValueFunctor_2dc2d0@@@Z
// 0x955010 ScatterTable_954e70<Value_955010>::SetAtImpl
// CI hash: 0x955010 ?SetAtImpl@?$ScatterTable_954e70@UValue_955010@@@@QEAA_NAEB_KAEBUValue_955010@@AEAUNoOpPreviousValueFunctor_2dc2d0@@@Z
// Adapted bodies: SetAtImpl, from ScatterTable_82a7e0::SetAtImpl, reconstruction/unmapped/support/ScatterTable_82a7e0.cpp, CC0-1.0; BSTScatterTableKernel::GetNewEntry is included, not copied.
// Names as labelled in the header.
#include "ScatterTable_954e70.h"

// Stores arValue under arKey in a chained scatter table; a value already stored for the key is replaced.
template <class Value>
bool ScatterTable_954e70<Value>::SetAtImpl(const std::uint64_t& arKey, const Value& arValue, NoOpPreviousValueFunctor_2dc2d0&)
{
    const std::uint32_t uiHash = HashKey_2dc2d0(arKey);
    for (;;) {
        if (Entry* const pEntries = pTable) {
            Entry* pEntry = &pEntries[uiHash & (uiSize - 1)];
            if (!pEntry->pNext) {
                ::new (pEntry) Entry(arKey, arValue, pSentinel);
                --uiFree;
                return true;
            }
            Entry* pIter = pEntry;
            do {
                if (pIter->Key == arKey) {
                    pIter->Stored = arValue;
                    return true;
                }
                pIter = pIter->pNext;
            } while (pIter != pSentinel);
            if (Entry* pFree = GetNewEntry(pEntries)) {
                Entry* pIdeal = &pEntries[HashKey_2dc2d0(pEntry->Key) & (uiSize - 1)];
                if (pEntry == pIdeal) {
                    ::new (pFree) Entry(arKey, arValue, pEntry->pNext);
                    pEntry->pNext = pFree;
                } else {
                    while (pIdeal->pNext != pEntry) {
                        pIdeal = pIdeal->pNext;
                    }
                    std::memcpy(pFree, pEntry, sizeof(Entry));
                    pIdeal->pNext = pFree;
                    ::new (pEntry) Entry(arKey, arValue, pSentinel);
                }
                return true;
            }
        }
        Grow();
    }
}

template bool ScatterTable_954e70<Value_954e70>::SetAtImpl(const std::uint64_t&, const Value_954e70&, NoOpPreviousValueFunctor_2dc2d0&);
template bool ScatterTable_954e70<Value_955010>::SetAtImpl(const std::uint64_t&, const Value_955010&, NoOpPreviousValueFunctor_2dc2d0&);
