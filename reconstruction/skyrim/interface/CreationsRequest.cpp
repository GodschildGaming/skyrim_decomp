// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15cf770 CreationsRequest::OnNamesFound
// 0x15cf8b0 CreationsRequest::AskForAll
// 0x15d10f0 CreationsRequest::~CreationsRequest
// 0x15d11f0 CreationsRequest::CreationsRequest
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast.json
// CI hash: 0x15cf770 ?OnNamesFound@CreationsRequest@@SAXW4MARKETPLACE_EVENT_TYPE@MarketplaceEvent@@AEAV?$vector@TMarketplaceEventDetail@MarketplaceEvent@@V?$allocator@TMarketplaceEventDetail@MarketplaceEvent@@@std@@@std@@W4MARKETPLACE_REQUEST_RESULT@3@@Z
// CI hash: 0x15cf8b0 ?AskForAll@CreationsRequest@@SAXXZ
// CI hash: 0x15d10f0 ??1CreationsRequest@@QEAA@XZ
// CI hash: 0x15d11f0 ??0CreationsRequest@@QEAA@PEBDHH@Z
#include "CreationsRequest.h"

// Makes a request for every name that has none yet and asks for its contents.
// NOTE: the new request is used without a null test, as in the original.
void CreationsRequest::OnNamesFound(MarketplaceEvent::MARKETPLACE_EVENT_TYPE a_event,
    std::vector<MarketplaceEvent::MarketplaceEventDetail>& a_details, MarketplaceEvent::MARKETPLACE_REQUEST_RESULT a_result)
{
    if (a_result == MarketplaceEvent::kResult_Success) {
        const std::vector<std::string>* names = a_details[0].names;
        if (names) {
            for (std::size_t i = 0; i < names->size(); ++i) {
                const char* name = (*names)[i].c_str();
                if (!FindByName(name)) {
                    Create(name, false)->AskForMore();
                }
            }
        }
    }
}

// Asks for the missing part of every request.
void CreationsRequest::AskForAll()
{
    for (std::uint32_t i = 0; i < all.size; ++i) {
        At(i)->AskForMore();
    }
}

// Frees the two lists and the name. The pieces of content belong to the menu.
CreationsRequest::~CreationsRequest() = default;

// Starts without contents and without a limit.
CreationsRequest::CreationsRequest(const char* a_name, std::int32_t a_id, std::int32_t a_event) :
    name(a_name), id(a_id), limit(0), isComplete(false), event(a_event)
{}
