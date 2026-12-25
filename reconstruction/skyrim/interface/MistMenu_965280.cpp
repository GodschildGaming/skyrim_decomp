// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Recipe reason: the range tests of the field of view have no unordered-result check, which only the fast floating-point recipe gives.
// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x965280 MistMenu::ProcessThumbstick
// Adapted bodies: none
#include "MistMenu_965280.h"

// Either stick turns the loading screen model sideways and changes the field of view up and down.
bool MistMenu::ProcessThumbstick(ThumbstickEvent* a_event)
{
    if (!a_event->IsLeft() && !a_event->IsRight()) {
        return false;
    }
    const float rotateStep = g_mistStickRotateSetting20bb548.settingValue.f * g_menuFrameSeconds325842c;
    const float zoomStep = g_mistStickZoomSetting20bb5c0.settingValue.f * g_menuFrameSeconds325842c;
    RotateLoadScreenModel(-(a_event->xValue * rotateStep));
    ZoomCamera(-(a_event->yValue * zoomStep));
    return true;
}
