// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: explicit instantiation of the standard library's std::function constructor over a std::bind result.
// Adapted from 0x11a640 (std/StdFunction11a640, own unit in a separate pull request), with the call signature and callable type of 0x11bb00 (std/StdBinder11bb00, pull request 3807).
// SPDX-License-Identifier: CC0-1.0
// 0x11a690 std::function<void(MARKETPLACE_EVENT_TYPE, std::vector<MarketplaceEventDetail>&, MARKETPLACE_REQUEST_RESULT)>::function<StdFunction11a690::Callable>
// CI hash: 0x11a690 ??$?0V?$_Binder@U_Unforced@std@@P8UI_detailsPage@@EAAXW4MARKETPLACE_EVENT_TYPE@MarketplaceEvent@@AEAV?$vector@TMarketplaceEventDetail@MarketplaceEvent@@V?$allocator@TMarketplaceEventDetail@MarketplaceEvent@@@std@@@2@W4MARKETPLACE_REQUEST_RESULT@5@@ZPEAV3@AEBU?$_Ph@$00@2@AEBU?$_Ph@$01@2@AEBU?$_Ph@$02@2@@std@@X@?$function@$$A6AXW4MARKETPLACE_EVENT_TYPE@MarketplaceEvent@@AEAV?$vector@TMarketplaceEventDetail@MarketplaceEvent@@V?$allocator@TMarketplaceEventDetail@MarketplaceEvent@@@std@@@std@@W4MARKETPLACE_REQUEST_RESULT@2@@Z@std@@QEAA@V?$_Binder@U_Unforced@std@@P8UI_detailsPage@@EAAXW4MARKETPLACE_EVENT_TYPE@MarketplaceEvent@@AEAV?$vector@TMarketplaceEventDetail@MarketplaceEvent@@V?$allocator@TMarketplaceEventDetail@MarketplaceEvent@@@std@@@2@W4MARKETPLACE_REQUEST_RESULT@5@@ZPEAV3@AEBU?$_Ph@$00@2@AEBU?$_Ph@$01@2@AEBU?$_Ph@$02@2@@1@@Z
// Adapted bodies: the instantiation below, from 0x11a640 (std/StdFunction11a640.cpp), own unit in a separate pull request.
#include "StdFunction11a690.h"

// The constructor that stores the bound call in the function object's own buffer.
template std::function<void(MarketplaceEvent::MARKETPLACE_EVENT_TYPE, std::vector<MarketplaceEvent::MarketplaceEventDetail>&,
    MarketplaceEvent::MARKETPLACE_REQUEST_RESULT)>::function(StdFunction11a690::Callable);
