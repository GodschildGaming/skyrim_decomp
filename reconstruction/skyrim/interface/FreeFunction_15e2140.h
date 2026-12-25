// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FindContentById, OnContentDone, a_event, a_details, a_result: GUESS(low)
#pragma once

#include <vector>

#include "CreationInfo.h"

CreationInfo* FindContentById(const CreationsString* a_id);  // callee at 0x15e2970

// Takes the store's answer to a request about one piece of content.
void OnContentDone(MarketplaceEvent::MARKETPLACE_EVENT_TYPE a_event,
    std::vector<MarketplaceEvent::MarketplaceEventDetail>& a_details, MarketplaceEvent::MARKETPLACE_REQUEST_RESULT a_result);
