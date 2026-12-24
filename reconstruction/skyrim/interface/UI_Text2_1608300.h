// Source exposure: mixed (the image RTTI; the pinned image listing; CrashLogger PDB names through the included header).
// Code origin: the compared body follows 0x15e7550 (skyrim/interface/UI_element_15e7550, same change); the class and the names of the four values differ.
// SPDX-License-Identifier: CC0-1.0
// UI_Text2: EXE_RTTI
// UI_Text2_1608300, GetRect: GUESS(low) STANDIN
#pragma once

#include "UI_element2_160aa20.h"

// guess: the owner; the code lies between functions of this class.
// The merged UI_element2 lacks this getter.
class UI_Text2_1608300 : public UI_element2
{
public:
    UIRect GetRect() const;  // compared: 0x1608300
};
