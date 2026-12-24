// Source exposure: mixed (the image RTTI; the pinned image listing; CrashLogger PDB names through the included header).
// Code origin: the compared body follows 0x15e7550 (skyrim/interface/UI_element_15e7550, same change); the class differs.
// SPDX-License-Identifier: CC0-1.0
// 0x15f5140 UI_Text_15f5140::GetRect
// CI hash: 0x15f5140 ?GetRect@UI_Text_15f5140@@QEBA?AUElementRect15f4800@@XZ
// Adapted bodies: the compared body, from its twin 0x15e7550 (skyrim/interface/UI_element_15e7550.cpp).
#include "UI_Text_15f5140.h"

// Returns a copy of the element's rectangle.
ElementRect15f4800 UI_Text_15f5140::GetRect() const
{
    ElementRect15f4800 result;
    result.left = rect.left;
    result.right = rect.right;
    result.top = rect.top;
    result.bottom = rect.bottom;
    return result;
}
