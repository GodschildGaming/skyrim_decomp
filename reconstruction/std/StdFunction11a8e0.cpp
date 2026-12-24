// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: explicit instantiation of the standard library's std::function constructor over a std::bind result.
// Stamped as a twin of 0x11a690 (std/StdFunction11a690, same change): source copied; the bound class differs.
// SPDX-License-Identifier: CC0-1.0
// 0x11a8e0 std::function<void(MARKETPLACE_EVENT_TYPE, std::vector<MarketplaceEventDetail>&, MARKETPLACE_REQUEST_RESULT)>::function<StdFunction11a8e0::Callable>
// CI hash: 0x11a8e0 ??$?0V?$_Binder@U_Unforced@std@@P8DownloadProgressBar@@EAAXW4MARKETPLACE_EVENT_TYPE@MarketplaceEvent@@AEAV?$vector@TMarketplaceEventDetail@MarketplaceEvent@@V?$allocator@TMarketplaceEventDetail@MarketplaceEvent@@@std@@@2@W4MARKETPLACE_REQUEST_RESULT@5@@ZPEAV3@AEBU?$_Ph@$00@2@AEBU?$_Ph@$01@2@AEBU?$_Ph@$02@2@@std@@X@?$function@$$A6AXW4MARKETPLACE_EVENT_TYPE@MarketplaceEvent@@AEAV?$vector@TMarketplaceEventDetail@MarketplaceEvent@@V?$allocator@TMarketplaceEventDetail@MarketplaceEvent@@@std@@@std@@W4MARKETPLACE_REQUEST_RESULT@2@@Z@std@@QEAA@V?$_Binder@U_Unforced@std@@P8DownloadProgressBar@@EAAXW4MARKETPLACE_EVENT_TYPE@MarketplaceEvent@@AEAV?$vector@TMarketplaceEventDetail@MarketplaceEvent@@V?$allocator@TMarketplaceEventDetail@MarketplaceEvent@@@std@@@2@W4MARKETPLACE_REQUEST_RESULT@5@@ZPEAV3@AEBU?$_Ph@$00@2@AEBU?$_Ph@$01@2@AEBU?$_Ph@$02@2@@1@@Z
// Adapted bodies: the instantiation below, from its twin 0x11a690 (std/StdFunction11a690.cpp), same change.
#include "StdFunction11a8e0.h"

// The constructor that stores the bound call in the function object's own buffer.
template std::function<void(MarketplaceEvent::MARKETPLACE_EVENT_TYPE, std::vector<MarketplaceEvent::MarketplaceEventDetail>&,
    MarketplaceEvent::MARKETPLACE_REQUEST_RESULT)>::function(StdFunction11a8e0::Callable);
