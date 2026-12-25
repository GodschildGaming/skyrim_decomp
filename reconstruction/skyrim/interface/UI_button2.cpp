// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies as credited below; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing; see Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x16093d0 UI_button2::SetActive
// Adapted bodies: UIShapeRef::operator=, through UI_Text.h, treated as adapted: shaped like GPtr::operator= (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GPtr.h:110, MIT)
// Recipe: reconstruction/recipes/o2-fpfast.json
// CI hash: 0x16093d0 ?SetActive@UI_button2@@UEAAX_N@Z
#include "UI_button2.h"

// Shows the button as ready to press or as switched off.
void UI_button2::SetActive(bool a_active)
{
    active = a_active;
    if (a_active) {
        state = kState_Ready;
        label->SetColor(textColor);
        if (icon) {
            SetIconColor(iconColor);
        }
    } else {
        state = kState_Off;
        label->SetColor(kOffColor);
        if (icon) {
            icon->red = kOffShade;
            icon->green = kOffShade;
            icon->blue = kOffShade;
        }
    }
}
