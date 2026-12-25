// Source exposure: mixed (community headers; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x271b80 TESLevItem::TESLevItem
// CI hash: 0x271b80 ??0TESLevItem@@QEAA@XZ
// Adapted bodies: none
#include "TESLevItem_271b80.h"

// Sets the form type of a leveled item list and lets the form initialize its data.
TESLevItem::TESLevItem()
{
    formType = kLeveledItemType;
    InitializeData();
}
