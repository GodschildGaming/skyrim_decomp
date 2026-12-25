// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7ce260 StopMountCameraHandler::Handle
// Adapted bodies: none
#include "StopMountCameraHandler_7ce260.h"

// Finishes a dismount: an actor that was about to stand up goes back to the normal state, through its AI
// process when it has one that qualifies. Always reports the event handled.
bool StopMountCameraHandler::Handle(Actor& a_handler, const BSFixedString&)
{
    if (a_handler.actorState.actorState1.sitSleepState == SIT_SLEEP_STATE::kWantToStand) {
        AIProcess* const process = a_handler.currentProcess;
        if (process && a_handler.Function6af250() <= 1) {
            const ObjectRefHandle none{ g_invalidHandle219e55c };
            process->Function7246a0(&a_handler, SIT_SLEEP_STATE::kNormal, none, -1);
        } else {
            a_handler.actorState.Slot14(SIT_SLEEP_STATE::kNormal);
        }
    }
    a_handler.Function6d25c0();
    return true;
}
