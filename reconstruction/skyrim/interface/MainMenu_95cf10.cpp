// Source exposure: mixed (community declarations; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the value and argument-list bodies follow the merged DialogueMenu::ShowDialogueText unit unmapped/support/DialogueMenu_92af00.h, FxResponseArgs::Add follows CommonLibSSE-NG
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x95cf10 MainMenu::Function95cf10
// Adapted bodies: MainMenu::Function95cf10, shaped like DialogueMenu::ShowDialogueText in unmapped/support/DialogueMenu_92af00.cpp
#include "MainMenu_95cf10.h"

// Calls one method of the main menu's movie with the text of a setting as its only argument.
void MainMenu::Function95cf10()
{
    FxResponseArgs<1> responseArgs;
    responseArgs.Add(GFxValue(g_textSetting20ae3e8.data.s));
    // NOTE: original reads the menu pointer without a null check
    FxDelegate::Invoke(g_mainMenu3258220->uiMovie.get(), g_methodName197bac8, responseArgs);
}
