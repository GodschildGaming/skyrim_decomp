// Source exposure: mixed (the image RTTI; the pinned image listing; CrashLogger PDB names through the included header).
// Code origin: the compared body follows 0x15e7550 (skyrim/interface/UI_element_15e7550, same change); the class and the names of the four values differ.
// SPDX-License-Identifier: CC0-1.0
// 0x1608300 UI_Text2_1608300::GetRect
// CI hash: 0x1608300 ?GetRect@UI_Text2_1608300@@QEBA?AUUIRect@@XZ
// Adapted bodies: the compared body, from its twin 0x15e7550 (skyrim/interface/UI_element_15e7550.cpp).
#include "UI_Text2_1608300.h"

// Returns a copy of the element's rectangle.
UIRect UI_Text2_1608300::GetRect() const
{
    return UIRect(bounds.x, bounds.y, bounds.w, bounds.h);
}
