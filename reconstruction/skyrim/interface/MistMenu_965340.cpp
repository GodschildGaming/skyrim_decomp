// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Recipe reason: the range tests of the field of view have no unordered-result check, which only the fast floating-point recipe gives.
// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x965340 MistMenu::ProcessMouseMove
// Adapted bodies: none
#include "MistMenu_965340.h"

// While the left button is held, the mouse turns the loading screen model and changes the field of view.
bool MistMenu::ProcessMouseMove(MouseMoveEvent* a_event)
{
    if (leftButtonHeldDown) {
        RotateLoadScreenModel(a_event->mouseInputX * g_menuFrameSeconds325842c * g_mistMouseRotateSetting20bb518.settingValue.f);
        ZoomCamera(a_event->mouseInputY * g_menuFrameSeconds325842c * g_mistMouseZoomSetting20bb5a8.settingValue.f);
        return true;
    }
    return false;
}
