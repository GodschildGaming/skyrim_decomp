// Source exposure: mixed (the pinned image listing and its run-time type information; 2013 map names; declarations from the included merged headers).
// Code origin: written after its twin 0x9cb360 (bsscript/WaitingOnProcessEventScripts_9cb360), whose hash table template it instantiates.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9cb5e0 WaitingOnQuestStartScriptsMap::GetAt
// CI hash: 0x9cb5e0 ?GetAt@?$BSTHashMap_9cb360@IV?$BSTSmartPointer@VWaitingOnQuestStartScripts@QuestMgrInternal@SkyrimScript@@@@@@QEBA_NAEBIAEAV?$BSTSmartPointer@VWaitingOnQuestStartScripts@QuestMgrInternal@SkyrimScript@@@@@Z
// Adapted bodies: the compared body, from its twin 0x9cb360 (reconstruction/bsscript/WaitingOnProcessEventScripts_9cb360.h); its loop follows UIntMap3df830::Find in reconstruction/bssystem/UIntMap3df830_3df830.cpp (CC0-1.0)
#include "WaitingOnQuestStartScripts_9cb5e0.h"

// Finds the scripts that wait for one identifier and gives the caller a share in them. A miss leaves the output as it was.
template bool WaitingOnQuestStartScriptsMap::GetAt(const std::uint32_t&, BSTSmartPointer<SkyrimScript::QuestMgrInternal::WaitingOnQuestStartScripts>&) const;
