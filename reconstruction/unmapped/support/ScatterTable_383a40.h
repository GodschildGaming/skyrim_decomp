// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: from the pinned image listing; a twin of 0x14ed1c0 (unmapped/support/ScatterTable_14ed1c0.cpp) whose entries hold a key only.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MemoryManager: from bscore/MemoryManager.h, labelled there
// BSFixedString_383a40, BSTScatterTableEntry_383a40, ScatterTable_383a40, DestroyValue, buffer, unk00, uiSize, uiFree, uiLastFree, pSentinel, unk18, pTable, Key, pNext, pEntry, uiCount, pOld, a_val: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"

// The pooled string that keys the table.
struct BSFixedString_383a40
{
    ~BSFixedString_383a40();  // callee at 0xeb1100

    const char* buffer;  // 00
};

struct BSTScatterTableEntry_383a40
{
    // noexcept: the image's exception data for the compared function fits only a call that cannot throw
    void DestroyValue(BSFixedString_383a40* a_val) noexcept;  // callee at 0x384ee0, an empty function

    BSFixedString_383a40         Key;    // 00
    BSTScatterTableEntry_383a40* pNext;  // 08
};
static_assert(sizeof(BSTScatterTableEntry_383a40) == 0x10, "BSTScatterTableEntry_383a40 size");

struct ScatterTable_383a40
{
    ~ScatterTable_383a40();  // compared: 0x383a40

    std::uint32_t                unk00;       // 00
    std::uint32_t                uiSize;      // 04
    std::uint32_t                uiFree;      // 08
    std::uint32_t                uiLastFree;  // 0C
    BSTScatterTableEntry_383a40* pSentinel;   // 10
    std::uint64_t                unk18;       // 18
    BSTScatterTableEntry_383a40* pTable;      // 20
};
static_assert(offsetof(ScatterTable_383a40, uiSize) == 0x04, "uiSize offset");
static_assert(offsetof(ScatterTable_383a40, uiLastFree) == 0x0C, "uiLastFree offset");
static_assert(offsetof(ScatterTable_383a40, pTable) == 0x20, "pTable offset");
