// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1613eb0 SearchResultsPage::Press
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast.json
// CI hash: 0x1613eb0 ?Press@SearchResultsPage@@UEAAXPEAUUIHit@@@Z
#include "SearchResultsPage.h"

#include "HostValue.h"

// Opens the tile that was hit, moves on with an arrow, or presses a button.
void SearchResultsPage::Press(UIHit* a_hit)
{
    if (a_hit->kind == kKind_Tile) {
        if (a_hit->element) {
            UI_element*   parentList = a_hit->element->parent;
            CreationInfo* content = nullptr;
            if (parentList->kind == kKind_ScrollingList) {
                content = static_cast<UI_ScrollingList*>(parentList)->Selected();
            } else if (parentList->kind == kKind_InfiniteList) {
                content = static_cast<InfiniteList*>(parentList)->Selected();
            }
            if (content) {
                manager->ShowPage(UI_Manager::kPage_Details, content, false);
            }
            SendHostEvent(kHostEvent_PlaySound, kAcceptSound);
        }
    } else if (a_hit->kind == kKind_Arrow) {
        if (a_hit->direction == ArrowScroller::kDirection_Back) {
            list->SelectPreviousColumn(contents);
        } else {
            SelectNextColumn();
        }
    } else if (a_hit->kind == UI_Button3::kButtonKind) {
        if (a_hit->element) {
            static_cast<UI_Button3*>(a_hit->element)->Press();
        }
    }
}
