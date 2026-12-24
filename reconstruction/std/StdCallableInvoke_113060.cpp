// Source exposure: binary-analysis (the pinned image listing; the image's RTTI and std::function tables).
// Code origin: explicit instantiation of the standard library's std::invoke, in the form of this author's own unit for 0x112870, not published yet; the callable's type comes from std/StdCallableCopyMove1.h.
// SPDX-License-Identifier: CC0-1.0
// 0x113060 std::invoke<MarketplaceEventTypeMarketplaceEventDetailVectorMarketplaceRequestResultCallback&>
// CI hash: 0x113060 ??$invoke@AEAP6AXW4MARKETPLACE_EVENT_TYPE@MarketplaceEvent@@AEAV?$vector@TMarketplaceEventDetail@MarketplaceEvent@@V?$allocator@TMarketplaceEventDetail@MarketplaceEvent@@@std@@@std@@W4MARKETPLACE_REQUEST_RESULT@2@@ZW412@AEAV34@W452@@std@@YAXAEAP6AXW4MARKETPLACE_EVENT_TYPE@MarketplaceEvent@@AEAV?$vector@TMarketplaceEventDetail@MarketplaceEvent@@V?$allocator@TMarketplaceEventDetail@MarketplaceEvent@@@std@@@0@W4MARKETPLACE_REQUEST_RESULT@2@@Z$$QEAW412@1$$QEAW442@@Z
// Adapted bodies: none; the body is the toolchain's own template.
#include "StdCallableInvoke_113060.h"

// Calls the marketplace callback with the forwarded arguments. guess: which of the call helpers this is; 0x112910 and 0x1136a0 have the
// same code, so the image does not show which is which. The types are those of the std::function table at 0x1b58078, whose functions are nearby.
template void std::invoke<MarketplaceEventTypeMarketplaceEventDetailVectorMarketplaceRequestResultCallback&, MarketplaceEvent::MARKETPLACE_EVENT_TYPE, std::vector<MarketplaceEvent::MarketplaceEventDetail>&, MarketplaceEvent::MARKETPLACE_REQUEST_RESULT>(MarketplaceEventTypeMarketplaceEventDetailVectorMarketplaceRequestResultCallback&, MarketplaceEvent::MARKETPLACE_EVENT_TYPE&&, std::vector<MarketplaceEvent::MarketplaceEventDetail>&, MarketplaceEvent::MARKETPLACE_REQUEST_RESULT&&);
