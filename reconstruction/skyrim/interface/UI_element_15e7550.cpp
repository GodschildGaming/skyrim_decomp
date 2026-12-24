// Source exposure: mixed (the image RTTI; the pinned image listing; CrashLogger PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15e7550 UI_element_15e7550::GetRect
// CI hash: 0x15e7550 ?GetRect@UI_element_15e7550@@QEBA?AUElementRect15f4800@@XZ
// Adapted bodies: none.
#include "UI_element_15e7550.h"

// Returns a copy of the element's rectangle.
ElementRect15f4800 UI_element_15e7550::GetRect() const
{
    ElementRect15f4800 result;
    result.left = rect.left;
    result.right = rect.right;
    result.top = rect.top;
    result.bottom = rect.bottom;
    return result;
}
