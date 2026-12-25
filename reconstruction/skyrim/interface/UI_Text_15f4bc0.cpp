// Source exposure: mixed (CrashLogger PDB names; the executable's run-time type information; CommonLibSSE-NG declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the two classes are declared in the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x15f4bc0 UI_Text::Function15f4bc0
// 0x16081a0 UI_Text2::Function16081a0
// Adapted bodies: none
#include "UI_Text_15f4bc0.h"

// Returns whether there is text for which no rendered text is held yet.
bool UI_Text::Function15f4bc0() const
{
    if (text.size() > 0) {
        return renderedText == nullptr;
    }
    return false;
}

// Returns whether there is text for which no rendered text is held yet.
bool UI_Text2::Function16081a0() const
{
    if (text.size() > 0) {
        return renderedText == nullptr;
    }
    return false;
}
