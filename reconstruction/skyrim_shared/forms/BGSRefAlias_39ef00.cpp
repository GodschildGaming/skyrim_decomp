// Source exposure: mixed (community headers; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x39ef00 BGSRefAlias::BGSRefAlias
// CI hash: 0x39ef00 ??0BGSRefAlias@@QEAA@XZ
// 0x39ef90 BGSRefAlias::BGSRefAlias
// CI hash: 0x39ef90 ??0BGSRefAlias@@QEAA@PEAVTESQuest@@I@Z
// 0x39f040 BGSRefAlias::BGSRefAlias
// CI hash: 0x39f040 ??0BGSRefAlias@@QEAA@PEAVTESQuest@@IAEBVBSFixedString@@@Z
// Adapted bodies: none
#include "BGSRefAlias_39ef00.h"

// Makes an alias without a name, a quest or a number.
BGSRefAlias::BGSRefAlias() : conditions(nullptr)
{
}

// Makes an unnamed alias with its number in the quest.
BGSRefAlias::BGSRefAlias(TESQuest* a_quest, std::uint32_t a_aliasID) :
    BGSBaseAlias(a_quest, a_aliasID),
    conditions(nullptr)
{
}

// Makes a named alias with its number in the quest.
BGSRefAlias::BGSRefAlias(TESQuest* a_quest, std::uint32_t a_aliasID, const BSFixedString& a_name) :
    BGSBaseAlias(a_quest, a_aliasID, a_name),
    conditions(nullptr)
{
}
