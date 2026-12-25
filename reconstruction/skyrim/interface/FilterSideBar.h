// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FilterSideBar: EXE_RTTI
// Line, element, Draw, Tick, HitTest, lines, unk80, first, second: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "UI_page.h"

// Guess from the name alone: the column with the filters of a search.
class FilterSideBar : public UI_page
{
public:
    // One line of the column. Only its element is known.
    struct Line
    {
        UI_element* element;  // 00
    };

    virtual ~FilterSideBar();                                    // 00
    virtual void Draw();                                         // 02
    virtual void Tick(float a_elapsed);                          // 03
    virtual bool HitTest(const UIPoint& a_point, UIHit* a_hit);  // 04

    std::vector<Line*> lines;        // 68
    std::uint8_t       unk80[0x50];  // 80
    UI_element*        first;        // D0
    UI_element*        second;       // D8
};
static_assert(offsetof(FilterSideBar, lines) == 0x68, "FilterSideBar::lines");
static_assert(offsetof(FilterSideBar, first) == 0xD0, "FilterSideBar::first");
