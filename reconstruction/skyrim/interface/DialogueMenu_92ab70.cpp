// Source exposure: mixed (CrashLogger PDB names; community headers; community declarations through the included shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x92ab70 DialogueMenu_92ab70::TopicClickedCallback
// CI hash: 0x92ab70 ?TopicClickedCallback@DialogueMenu_92ab70@@SAXAEBUFxDelegateArgs_92ab70@@@Z
// Adapted bodies: none
#include "DialogueMenu_92ab70.h"

extern "C" {
__declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection* a_criticalSection);
__declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection* a_criticalSection);
}

// Selects the response whose number the movie passes and clears the root topic, under the topic manager's lock.
void DialogueMenu_92ab70::TopicClickedCallback(const FxDelegateArgs_92ab70& a_args)
{
    if (a_args.handler && a_args.numArgs == 1 && a_args.args[0].IsNumber()) {
        EnterCriticalSection(&g_menuTopicManager->criticalSection);
        MenuTopicManager_92ab70::GetManager()->SelectResponseAt(static_cast<std::int32_t>(a_args.args[0].number));
        MenuTopicManager_92ab70::GetManager()->SetRootTopicInfo(nullptr, false);
        LeaveCriticalSection(&g_menuTopicManager->criticalSection);
    }
}
