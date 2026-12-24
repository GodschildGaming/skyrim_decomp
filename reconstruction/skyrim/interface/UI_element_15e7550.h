// Source exposure: mixed (the image RTTI; the pinned image listing; CrashLogger PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// UI_element: EXE_RTTI
// UI_element_15e7550, GetRect: GUESS(low) STANDIN
#pragma once

#include "UI_Text_15f4800.h"

// guess: the owner; the code lies between functions of this class.
// The merged UI_element lacks this getter.
class UI_element_15e7550 : public UI_element
{
public:
    ElementRect15f4800 GetRect() const;  // compared: 0x15e7550
};
