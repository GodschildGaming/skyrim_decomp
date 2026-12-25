// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// UI_ScrollingList: EXE_RTTI
// Draw, Tick, HitTest, SetVisible, MoveCentre, Unknown0E, Unknown0F, Unknown10, Unknown11, Unknown12, Unknown13, Unknown14, MoveTo, Unknown16, Unknown17, SetFocus, Unknown19, ScrollOn, Unknown1B, Selected, UpdateContent, SetEntryFocus, a_index, entries, unk58, first, shown, selected, unk84, top, unk8C, isRow, focused, moved, heading, unkC0, back, on: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "ArrowScroller.h"
#include "UI_listEntry.h"

// A row or a page of tiles that moves with the selected one. Storage between the known members is unknown.
class UI_ScrollingList : public UI_element
{
public:
    virtual ~UI_ScrollingList();                                 // 00
    virtual void Draw();                                         // 02
    virtual void Tick(float a_elapsed);                          // 03
    virtual bool HitTest(const UIPoint& a_point, UIHit* a_hit);  // 04
    virtual void SetVisible(bool a_visible);                     // 05
    virtual void MoveCentre(float a_x, float a_y);               // 07
    virtual void Unknown0E();                                    // 0E
    virtual void Unknown0F();                                    // 0F
    virtual void Unknown10();                                    // 10
    virtual void Unknown11();                                    // 11
    virtual void Unknown12();                                    // 12
    virtual void Unknown13();                                    // 13
    virtual void Unknown14();                                    // 14
    virtual void MoveTo(float a_top);                            // 15
    virtual void Unknown16();                                    // 16
    virtual void Unknown17();                                    // 17
    virtual void SetFocus(bool a_focus);                         // 18
    virtual void Unknown19();                                    // 19
    virtual void ScrollOn();                                     // 1A
    virtual void Unknown1B();                                    // 1B
    virtual CreationInfo* Selected();                            // 1C

    void UpdateContent(CreationInfo* a_content);

    // Gives the tile the focus or takes it away. Numbers outside the list are left alone.
    void SetEntryFocus(std::int32_t a_index, bool a_focus)
    {
        if (a_index >= 0 && static_cast<std::size_t>(a_index) < entries.size()) {
            entries[a_index]->SetFocus(a_focus);
        }
    }

    std::uint8_t               unk58[0x20];  // 58
    std::int32_t               first;        // 78
    std::int32_t               shown;        // 7C
    std::int32_t               selected;     // 80
    std::uint32_t              unk84;        // 84
    float                      top;          // 88
    std::uint8_t               unk8C[0x0C];  // 8C
    bool                       isRow;        // 98
    bool                       focused;       // 99
    bool                       moved;        // 9A
    std::vector<UI_listEntry*> entries;      // A0
    UI_element*                heading;      // B8
    std::uint8_t               unkC0[0x30];  // C0
    ArrowScroller*             back;         // F0
    ArrowScroller*             on;           // F8
};
static_assert(offsetof(UI_ScrollingList, selected) == 0x80, "UI_ScrollingList::selected");
static_assert(offsetof(UI_ScrollingList, entries) == 0xA0, "UI_ScrollingList::entries");
