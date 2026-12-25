// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Recipe reason: the tests of the button values have no unordered-result check, which only the fast floating-point recipe gives.
// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x960d30 ClickHandler::ProcessButton
// Adapted bodies: none
#include "ClickHandler_960d30.h"

// Tells the topmost menu that the mouse button went down or was let go at the cursor's position. Reports
// the event handled in those two cases only.
bool ClickHandler::ProcessButton(ButtonEvent* a_event)
{
    AutoMemContext context(kMenuMemoryContext);
    bool           handled = false;
    if (a_event->IsDown() || IsReleased(*a_event)) {
        const MenuCursor* const       cursor = g_menuCursor3210e38;
        const float                   posY = cursor->cursorPosY;
        const float                   posX = cursor->cursorPosX;
        const std::uint32_t           kind = a_event->IsDown() ? kMouseDown : kMouseUp;
        const InterfaceStrings* const strings = g_interfaceStrings21a05c8;
        Function116eca0(strings->topMenu, g_mouseMessageSource3210e30->Function1172c40(kind, 0, posX, posY, 0.0f, 0));
        handled = true;
    }
    return handled;
}
