// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SearchResultsPage: EXE_RTTI
// Kind, kKind_Tile, kKind_ScrollingList, kKind_InfiniteList, kKind_Arrow, Draw, Tick, HitTest, Press, SelectNextColumn, list, unk70, unk71, request, contents: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "CreationsRequest.h"
#include "InfiniteList.h"
#include "UI_Manager.h"
#include "UI_Text.h"

// The page with the tiles that answer a search.
class SearchResultsPage : public UI_page
{
public:
    // Kinds of the elements this page can be asked to open.
    enum Kind : std::int32_t
    {
        kKind_Tile = 3,
        kKind_ScrollingList = 8,
        kKind_InfiniteList = 9,
        kKind_Arrow = 0x0E
    };

    virtual ~SearchResultsPage();                                // 00
    virtual void Draw();                                         // 02
    virtual void Tick(float a_elapsed);                          // 03
    virtual bool HitTest(const UIPoint& a_point, UIHit* a_hit);  // 04
    virtual void Press(UIHit* a_hit);                            // 10

    void SelectNextColumn();  // callee at 0x1613ba0

    InfiniteList*              list;      // 68
    bool                       unk70;     // 70
    bool                       unk71;     // 71
    CreationsRequest*          request;   // 78
    std::vector<CreationInfo*> contents;  // 80
};
static_assert(offsetof(SearchResultsPage, list) == 0x68, "SearchResultsPage::list");
static_assert(offsetof(SearchResultsPage, contents) == 0x80, "SearchResultsPage::contents");
