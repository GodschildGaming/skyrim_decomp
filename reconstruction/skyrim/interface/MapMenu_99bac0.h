// Source exposure: mixed (community declarations; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the value and argument-list bodies follow the merged DialogueMenu::ShowDialogueText unit unmapped/support/DialogueMenu_92af00.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MapMenu: EXE_RTTI STANDIN; the function is registered as a script callback by the menu's virtual function 0x99cdc0
// GFxValue, FxResponseArgsBase, FxResponseArgs, responseArgs: from MainMenu_95cf10.h, labelled there
// FxDelegateArgs, FxDelegateArgs::Respond, a_params: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; the callee at 0x117a8a0 does what the community body of Respond does
// MapMenu::Function99bac0, a_callArgs, g_emptyText1b58020: GUESS(low)
#pragma once

#include "MainMenu_95cf10.h"

class FxDelegateArgs
{
public:
    void Respond(FxResponseArgsBase& a_params) const;  // callee at 0x117a8a0
};

class MapMenu
{
public:
    static void Function99bac0(const FxDelegateArgs& a_callArgs);  // compared: 0x99bac0
};

extern const char g_emptyText1b58020[];
