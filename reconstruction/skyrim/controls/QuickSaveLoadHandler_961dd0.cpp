// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Recipe reason: the zero tests of the button values have no unordered-result check, which only the fast floating-point recipe gives.
// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x961dd0 QuickSaveLoadHandler::ProcessButton
// Adapted bodies: none
#include "QuickSaveLoadHandler_961dd0.h"

// Saves or loads quickly on the first press of the matching key, unless an open menu pauses the game or the
// manager refuses. Reports the event handled for every first press outside a pause.
bool QuickSaveLoadHandler::ProcessButton(ButtonEvent* a_event)
{
    if (a_event->IsDown() && !g_ui219e5c0->GameIsPaused()) {
        if (a_event->QUserEvent() == g_userEvents32048d0->quicksave && g_saveLoadManager3223e60->Function6231f0(true)) {
            g_saveLoadManager3223e60->Function625850(kQuickSaveRequest);
        } else if (a_event->QUserEvent() == g_userEvents32048d0->quickload && g_saveLoadManager3223e60->Function623310()) {
            g_saveLoadManager3223e60->Function625850(kQuickLoadRequest);
        }
        return true;
    }
    return false;
}
