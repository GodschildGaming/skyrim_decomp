// Source exposure: mixed (the pinned image listing; run-time type names of the image; community declarations; through BSTEventSource.h, sibling symbol names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x527da0 PlayerParentCellListener::ProcessEvent
// CI hash: 0x527da0 ?ProcessEvent@PlayerParentCellListener@@UEAA?AW4BSEventNotifyControl@@PEBUBGSActorCellEvent@@PEAV?$BSTEventSource@UBGSActorCellEvent@@@@@Z
// Adapted bodies: none.
#include "PlayerParentCellListener_527da0.h"

// Keeps a value of the cell the player goes into; events of other actors do not count.
BSEventNotifyControl PlayerParentCellListener::ProcessEvent(const BGSActorCellEvent* a_event, BSTEventSource<BGSActorCellEvent>* a_eventSource)
{
    if (a_event->unk08 == 0) {
        Player527da0* const player = g_player527da0;
        BSTEventSource<BGSActorCellEvent>* const playerSource = player ? static_cast<BSTEventSource<BGSActorCellEvent>*>(player) : nullptr;
        if (a_eventSource == playerSource) {
            // NOTE: original quirk: the form is used without a test whether it was found.
            Form527da0* const form = LookupForm1e5860(a_event->cellID);
            Cell527da0* const cell = form->formType == kCellForm ? static_cast<Cell527da0*>(form) : nullptr;
            if (cell) {
                g_cellValue527da0 = cell->Function2bee00();
            }
        }
    }
    return BSEventNotifyControl::kContinue;
}
