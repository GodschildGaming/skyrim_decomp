// Source exposure: mixed (CrashLogger PDB names; the executable's run-time type information; CommonLibSSE-NG declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the member offsets agree with the merged constructor 0x1608cd0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x15f4d50 UI_Text::~UI_Text
// CI hash: 0x15f4d50 ??1UI_Text@@UEAA@XZ
// 0x16088d0 UI_Text2::~UI_Text2
// CI hash: 0x16088d0 ??1UI_Text2@@UEAA@XZ
// Adapted bodies: none
#include "UI_Text_15f4d50.h"

// Lets go of the rendered text; the font name and the two strings go with the members.
UI_Text::~UI_Text()
{
    if (renderedText) {
        renderedText->Release();
    }
    renderedText = nullptr;
}

// Does the same for the text class that can hold child elements.
UI_Text2::~UI_Text2()
{
    if (renderedText) {
        renderedText->Release();
    }
    renderedText = nullptr;
}
