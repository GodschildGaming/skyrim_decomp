// Source exposure: mixed (community headers; repo units FreeFunction_445370 and ActorValueList; the pinned image listing).
// Code origin: adapted from the matched Function445370, which does the same work without clearing the list pointer; checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function442f60, kTableSlotCount, kDeleteStorageFlag: GUESS(low)
#pragma once

#include "../../skyrim_shared/actors/ActorValueList.h"
#include "FreeFunction_445370.h"

// Number of entries in the table.
constexpr int kTableSlotCount = 164;
// Tells an entry's destructor slot to free its storage as well.
constexpr std::uint32_t kDeleteStorageFlag = 1;

// Releases every entry of the table, resets the summary state and forgets the global list.
void Function442f60(SlotTable_445370* table);
