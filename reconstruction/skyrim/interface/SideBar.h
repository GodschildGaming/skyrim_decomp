// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SideBar: EXE_RTTI
// Line, element, shown, Draw, Tick, HitTest, lines, unk80, first, second: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "UI_page.h"

// Guess from the name alone: a column at the side of the screen.
class SideBar : public UI_page
{
public:
    // One line of the column.
    struct Line
    {
        UI_element* element;  // 00
        bool        shown;    // 08
    };

    virtual ~SideBar();                                          // 00
    virtual void Draw();                                         // 02
    virtual void Tick(float a_elapsed);                          // 03
    virtual bool HitTest(const UIPoint& a_point, UIHit* a_hit);  // 04

    std::vector<Line*> lines;        // 68
    std::uint8_t       unk80[0x68];  // 80
    UI_element*        first;        // E8
    UI_element*        second;       // F0
};
static_assert(offsetof(SideBar, lines) == 0x68, "SideBar::lines");
static_assert(offsetof(SideBar, first) == 0xE8, "SideBar::first");
