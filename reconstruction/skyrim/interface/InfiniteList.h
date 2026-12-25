// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// InfiniteList: EXE_RTTI
// kColumns, Draw, Tick, HitTest, SetContent, AddContent, Select, a_column, a_row, Remove, a_first, a_last, Selected, MoveTo, a_contents, SelectPreviousColumn, previous, column, row, SetFocus, entries, selected: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "UI_ScrollingList.h"

// A page of tiles, four in a row, that loads more of them while the player scrolls.
class InfiniteList : public UI_element
{
public:
    // How many tiles fit in one row.
    static constexpr std::int32_t kColumns = 4;

    virtual ~InfiniteList();                                     // 00
    virtual void Draw();                                         // 02
    virtual void Tick(float a_elapsed);                          // 03
    virtual bool HitTest(const UIPoint& a_point, UIHit* a_hit);  // 04

    void SetContent(std::int32_t a_index, CreationInfo* a_content);
    void AddContent(CreationInfo* a_content);
    void Select(std::int32_t a_column, std::int32_t a_row);
    void Remove(std::size_t a_first, std::size_t a_last);
    CreationInfo* Selected();                                 // callee at 0x1612990
    void Select(std::int32_t a_index);                        // callee at 0x1612f70
    void MoveTo(std::vector<CreationInfo*>& a_contents, std::int32_t a_index);  // callee at 0x1613100

    // Moves the focus one tile back in its row.
    void SelectPreviousColumn(std::vector<CreationInfo*>& a_contents)
    {
        std::int32_t previous = column - 1;
        if (previous < 0) {
            previous = 0;
        }
        if (previous != column) {
            column = previous;
            MoveTo(a_contents, previous + row * kColumns);
        }
    }

    // Gives the tile the focus or takes it away. Numbers outside the list are left alone.
    void SetFocus(std::int32_t a_index, bool a_focus)
    {
        if (a_index >= 0 && static_cast<std::size_t>(a_index) < entries.size()) {
            entries[a_index]->SetFocus(a_focus);
        }
    }

    std::vector<UI_listEntry*> entries;   // 58
    std::int32_t               selected;  // 70
    std::int32_t               column;    // 74
    std::int32_t               row;       // 78
};
static_assert(offsetof(InfiniteList, entries) == 0x58, "InfiniteList::entries");
static_assert(offsetof(InfiniteList, row) == 0x78, "InfiniteList::row");
