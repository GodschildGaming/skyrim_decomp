// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: from the pinned image listing; a twin of 0x14ed1c0 (unmapped/support/ScatterTable_14ed1c0.cpp) whose entries hold a key only.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x383a40 ScatterTable_383a40::~ScatterTable_383a40
// CI hash: 0x383a40 ??1ScatterTable_383a40@@QEAA@XZ
// Adapted bodies: the compared body, after its twin 0x14ed1c0 (unmapped/support/ScatterTable_14ed1c0.cpp)
#include "ScatterTable_383a40.h"

// Destroys every used entry, frees the table storage and resets the counts.
ScatterTable_383a40::~ScatterTable_383a40()
{
    BSTScatterTableEntry_383a40* pEntry = pTable;
    if (pEntry) {
        std::uint32_t uiCount = uiSize;
        while (uiCount) {
            --uiCount;
            if (pEntry->pNext) {
                pEntry->DestroyValue(&pEntry->Key);
                pEntry->pNext = nullptr;
                pEntry->Key.~BSFixedString_383a40();
            }
            ++pEntry;
        }
        BSTScatterTableEntry_383a40* pOld = pTable;
        MemoryManager::Instance().Deallocate(pOld, false);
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
