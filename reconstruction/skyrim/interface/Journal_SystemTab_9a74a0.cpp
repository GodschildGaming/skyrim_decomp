// Source exposure: mixed (community declarations; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the script value and argument-list stand-ins follow MainMenu_95cf10.h of the open pull request 4082 (commit 94f73a4b0a, same contributor, MIT), which follows the merged unit unmapped/support/DialogueMenu_92af00.h; the constructor from a truth value and FxResponseArgs::Add follow CommonLibSSE-NG
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9a74a0 Journal_SystemTab::Function9a74a0
// 0x9a76a0 Journal_SystemTab::Function9a76a0
// Adapted bodies: both functions, shaped like MapMenu::Function99bac0 in skyrim/interface/MapMenu_99bac0.cpp of the open pull request 4082 (commit 94f73a4b0a, same contributor, MIT)
#include "Journal_SystemTab_9a74a0.h"

// Script callback of the system tab: answers the caller with false.
void Journal_SystemTab::Function9a74a0(const FxDelegateArgs& a_callArgs)
{
    FxResponseArgs<1> responseArgs;
    responseArgs.Add(GFxValue(false));
    a_callArgs.Respond(responseArgs);
}

// Script callback of the system tab: answers the caller with true.
void Journal_SystemTab::Function9a76a0(const FxDelegateArgs& a_callArgs)
{
    FxResponseArgs<1> responseArgs;
    responseArgs.Add(GFxValue(true));
    a_callArgs.Respond(responseArgs);
}
