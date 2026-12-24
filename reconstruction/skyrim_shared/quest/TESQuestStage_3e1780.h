// Source exposure: mixed (community headers; sibling symbol names; sibling source through the twin and the included list header; the pinned image listing).
// Code origin: adapted from the matched twin 0x3db040 (reconstruction/skyrim_shared/quest/TESQuest_3db040.cpp); the list type comes from the merged reconstruction/bsscript/Script_346560.h; element, offsets and callees follow this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesscript.cpp:390 (through Script_346560.h; CC0-1.0)
// TESQuestStage_3e1780: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESQuestStage_3e1780::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the stage data, one 8-byte value here because the compared code does not use it
// TESQuestStage_3e1780::ClearStageItemList: SYMBOLS(tesv-2013-map)
// TESQuestStageItem_3e1780: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESQuestStage_3e1780::stageItems, TESQuestStageItem_3e1780::unk08: GUESS(low)
// BSSimpleList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsscript/Script_346560.h"
#include "TESQuestStageItem_3e1c70.h"

// The merged TESQuestStageItem ends after its conditions; deleting an item frees 0x28 bytes.
class TESQuestStageItem_3e1780 : public TESQuestStageItem
{
public:
    std::uint8_t unk08[0x20];  // 08
};
static_assert(sizeof(TESQuestStageItem_3e1780) == 0x28, "TESQuestStageItem_3e1780 size");

// No merged declaration of TESQuestStage has the item list as a member.
class TESQuestStage_3e1780
{
public:
    void ClearStageItemList();  // compared: 0x3e1780

    std::uint64_t                           data;        // 00
    BSSimpleList<TESQuestStageItem_3e1780*> stageItems;  // 08
};
static_assert(offsetof(TESQuestStage_3e1780, stageItems) == 0x08, "TESQuestStage_3e1780::stageItems offset");
