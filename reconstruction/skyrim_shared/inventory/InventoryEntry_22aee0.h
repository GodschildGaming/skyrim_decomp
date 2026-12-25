// Source exposure: mixed (the pinned image listing; community declarations and CrashLogger names through InventoryEntryData_22acc0.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InventoryEntry_22aee0, CountMarkedLists, a_matchFlag, object, extraLists, count, node: GUESS(low) STANDIN
// ExtraDataList, ExtraListNode22acc0: from skyrim_shared/inventory/InventoryEntryData_22acc0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "InventoryEntryData_22acc0.h"

// An item in an inventory with the lists of extra data of its copies.
class InventoryEntry_22aee0
{
public:
    std::int32_t CountMarkedLists(bool a_matchFlag) const;

    TESBoundObject*      object;      // 00
    ExtraListNode22acc0* extraLists;  // 08
};
static_assert(offsetof(InventoryEntry_22aee0, extraLists) == 0x08, "extraLists offset");
