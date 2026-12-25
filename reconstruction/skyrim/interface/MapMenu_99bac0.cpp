// Source exposure: mixed (community declarations; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the value and argument-list bodies follow the merged DialogueMenu::ShowDialogueText unit unmapped/support/DialogueMenu_92af00.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x99bac0 MapMenu::Function99bac0
// Adapted bodies: MapMenu::Function99bac0, shaped like DialogueMenu::ShowDialogueText in unmapped/support/DialogueMenu_92af00.cpp
#include "MapMenu_99bac0.h"

// Script callback of the map menu: answers the caller with an empty text.
void MapMenu::Function99bac0(const FxDelegateArgs& a_callArgs)
{
    FxResponseArgs<1> responseArgs;
    responseArgs.Add(GFxValue(g_emptyText1b58020));
    a_callArgs.Respond(responseArgs);
}
