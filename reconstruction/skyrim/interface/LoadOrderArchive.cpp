// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1617e20 LoadOrderArchive::SelectNext
// 0x1617e90 LoadOrderArchive::SelectPrevious
// 0x1618110 LoadOrderArchive::ShowResult
// 0x16181d0 LoadOrderArchive::OnMarketplaceEvent
// ShowNotice: GUESS(low)
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast.json
// CI hash: 0x1617e20 ?SelectNext@LoadOrderArchive@@QEAAXXZ
// CI hash: 0x1617e90 ?SelectPrevious@LoadOrderArchive@@QEAAXXZ
// CI hash: 0x1618110 ?ShowResult@LoadOrderArchive@@QEAAXW4MARKETPLACE_EVENT_TYPE@MarketplaceEvent@@AEAV?$vector@TMarketplaceEventDetail@MarketplaceEvent@@V?$allocator@TMarketplaceEventDetail@MarketplaceEvent@@@std@@@std@@W4MARKETPLACE_REQUEST_RESULT@3@@Z
// CI hash: 0x16181d0 ?OnMarketplaceEvent@LoadOrderArchive@@QEAAXW4MARKETPLACE_EVENT_TYPE@MarketplaceEvent@@AEAV?$vector@TMarketplaceEventDetail@MarketplaceEvent@@V?$allocator@TMarketplaceEventDetail@MarketplaceEvent@@@std@@@std@@W4MARKETPLACE_REQUEST_RESULT@3@@Z
#include "LoadOrderArchive.h"

#include "HostValue.h"

namespace
{
    // Shows a text in the middle of the screen, unless a dialog is shown already.
    inline void ShowNotice(const char* a_text)
    {
        const UIRect area(1320.0f, 630.0f, 2520.0f, 1530.0f);
        if (!g_shownDialog) {
            ShowMessage(area, a_text);
        }
    }
}

// Moves the focus one button on, up to the last one.
void LoadOrderArchive::SelectNext()
{
    const std::int32_t next = selected + 1;
    const std::int32_t last = static_cast<std::int32_t>(buttons.size()) - 1;
    Select(next <= last ? next : last);
}

// Moves the focus one button back, up to the first one.
void LoadOrderArchive::SelectPrevious()
{
    std::int32_t previous = selected - 1;
    if (previous < 0) {
        previous = 0;
    }
    Select(previous);
}

// Tells the player whether a request about a collection worked. The original handles the first two kinds apart although
// they show the same texts.
void LoadOrderArchive::ShowResult(MarketplaceEvent::MARKETPLACE_EVENT_TYPE a_event,
    std::vector<MarketplaceEvent::MarketplaceEventDetail>& a_details, MarketplaceEvent::MARKETPLACE_REQUEST_RESULT a_result)
{
    switch (a_event) {
    case MarketplaceEvent::kEvent_3A:
        if (a_result == MarketplaceEvent::kResult_Success) {
            ShowNotice(Localize("CreationsLoadOrderSuccess"));
        } else {
            ShowNotice(Localize("CreationsLoadOrderFail"));
        }
        break;
    case MarketplaceEvent::kEvent_3B:
        if (a_result == MarketplaceEvent::kResult_Success) {
            ShowNotice(Localize("CreationsLoadOrderSuccess"));
        } else {
            ShowNotice(Localize("CreationsLoadOrderFail"));
        }
        break;
    case MarketplaceEvent::kEvent_CollectionDeleted:
        if (a_result == MarketplaceEvent::kResult_Success) {
            ShowNotice("Successfully deleted marketplace collection.");
        } else {
            ShowNotice("Failed to delete marketplace collection.");
        }
        break;
    }
}

// Takes in one more piece of the collection, or starts over once none is awaited.
void LoadOrderArchive::OnMarketplaceEvent(MarketplaceEvent::MARKETPLACE_EVENT_TYPE a_event,
    std::vector<MarketplaceEvent::MarketplaceEventDetail>& a_details, MarketplaceEvent::MARKETPLACE_REQUEST_RESULT a_result)
{
    if (a_event == MarketplaceEvent::kEvent_5) {
        if (unkE0 > 0) {
            --unkE0;
            AddContent(a_details[0].id);
        } else {
            ClearContents(contents);
            CollectShownContents(contents);
        }
    }
}
