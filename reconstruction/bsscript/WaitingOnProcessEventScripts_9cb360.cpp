// Source exposure: mixed (the pinned image listing and its run-time type information; 2013 map names; declarations from the included merged headers).
// Code origin: written from the pinned image listing; the shape of the lookup loop follows the merged unit bssystem/UIntMap3df830_3df830 (0x3df830), which has a plain value.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9cb360 WaitingOnProcessEventScriptsMap::GetAt
// CI hash: 0x9cb360 ?GetAt@?$BSTHashMap_9cb360@IV?$BSTSmartPointer@VWaitingOnProcessEventScripts@QuestMgrInternal@SkyrimScript@@@@@@QEBA_NAEBIAEAV?$BSTSmartPointer@VWaitingOnProcessEventScripts@QuestMgrInternal@SkyrimScript@@@@@Z
// Adapted bodies: BSTHashMap_9cb360::GetAt, from UIntMap3df830::Find in reconstruction/bssystem/UIntMap3df830_3df830.cpp (CC0-1.0)
#include "WaitingOnProcessEventScripts_9cb360.h"

// Finds the scripts that wait for one identifier and gives the caller a share in them. A miss leaves the output as it was.
template bool WaitingOnProcessEventScriptsMap::GetAt(const std::uint32_t&, BSTSmartPointer<SkyrimScript::QuestMgrInternal::WaitingOnProcessEventScripts>&) const;
