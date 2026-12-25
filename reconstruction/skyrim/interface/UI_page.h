// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// UI_page, UI_Manager: EXE_RTTI
// Draw, Tick, HitTest, Unknown0E, Hover, Press, Unknown11, Unknown12, Unknown13, Unknown14, bar, manager: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "UI_bottomBar.h"

class UI_Manager;

// One page of the menu, with the bar of button hints it shows at the bottom.
class UI_page : public UI_element
{
public:
    virtual ~UI_page();                                          // 00
    virtual void Draw();                                         // 02
    virtual void Tick(float a_elapsed);                          // 03
    virtual bool HitTest(const UIPoint& a_point, UIHit* a_hit);  // 04
    virtual void Unknown0E();                                    // 0E
    virtual void Hover(UIHit* a_hit);                            // 0F
    virtual void Press(UIHit* a_hit);                            // 10
    virtual void Unknown11();                                    // 11
    virtual void Unknown12();                                    // 12
    virtual void Unknown13();                                    // 13
    virtual void Unknown14();                                    // 14

    UI_bottomBar* bar;      // 58
    UI_Manager*   manager;  // 60
};
static_assert(sizeof(UI_page) == 0x68, "UI_page size");
