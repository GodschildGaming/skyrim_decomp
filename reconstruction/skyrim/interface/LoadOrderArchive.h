// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// LoadOrderArchive: EXE_RTTI
// ClearContents, a_contents, CollectShownContents, Draw, Tick, HitTest, SelectNext, SelectPrevious, ShowResult, a_event, a_details, a_result, OnMarketplaceEvent, AddContent, Select, selected, buttons, contents, unk80, unkDC, unkE0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "CreationInfo.h"
#include "UI_Button3.h"
#include "UI_page.h"

void ClearContents(std::vector<CreationInfo>& a_contents);         // callee at 0x123780
void CollectShownContents(std::vector<CreationInfo>& a_contents);  // callee at 0x15e1400

// Guess from the name and the texts it shows: the page with the load orders that were saved online.
class LoadOrderArchive : public UI_page
{
public:
    virtual ~LoadOrderArchive();                                 // 00
    virtual void Draw();                                         // 02
    virtual void Tick(float a_elapsed);                          // 03
    virtual bool HitTest(const UIPoint& a_point, UIHit* a_hit);  // 04

    void SelectNext();
    void SelectPrevious();
    void ShowResult(MarketplaceEvent::MARKETPLACE_EVENT_TYPE a_event,
        std::vector<MarketplaceEvent::MarketplaceEventDetail>& a_details,
        MarketplaceEvent::MARKETPLACE_REQUEST_RESULT a_result);

    void OnMarketplaceEvent(MarketplaceEvent::MARKETPLACE_EVENT_TYPE a_event,
        std::vector<MarketplaceEvent::MarketplaceEventDetail>& a_details,
        MarketplaceEvent::MARKETPLACE_REQUEST_RESULT a_result);
    void AddContent(const CreationsString* a_id);  // callee at 0x1618230

    // Moves the focus to another button.
    void Select(std::int32_t a_index)
    {
        if (a_index != selected) {
            buttons[selected]->SetSelected(false);
            selected = a_index;
            buttons[selected]->SetSelected(true);
        }
    }

    std::vector<CreationInfo> contents;    // 68
    std::uint8_t             unk80[0x40];  // 80
    std::vector<UI_Button3*> buttons;      // C0
    std::int32_t             selected;     // D8
    std::uint32_t            unkDC;        // DC
    std::int32_t             unkE0;        // E0
};
static_assert(offsetof(LoadOrderArchive, buttons) == 0xC0, "LoadOrderArchive::buttons");
static_assert(offsetof(LoadOrderArchive, selected) == 0xD8, "LoadOrderArchive::selected");
