// Source exposure: mixed (the image RTTI; the pinned image listing; CrashLogger PDB names through the included header).
// Code origin: the compared body follows 0x15e7550 (skyrim/interface/UI_element_15e7550, same change); the class differs.
// SPDX-License-Identifier: CC0-1.0
// UI_Text: EXE_RTTI
// UI_Text_15f5140, GetRect: GUESS(low) STANDIN
#pragma once

#include "UI_Text_15f4800.h"

// guess: the owner; the code lies between functions of this class.
// The merged UI_Text lacks this getter.
class UI_Text_15f5140 : public UI_Text
{
public:
    ElementRect15f4800 GetRect() const;  // compared: 0x15f5140
};
