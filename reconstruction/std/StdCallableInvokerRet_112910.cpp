// Source exposure: binary-analysis (the pinned image listing; the image's RTTI and std::function tables).
// Code origin: explicit instantiation of the standard library's std::_Invoker_ret<void, true>::_Call, in the form of this author's own unit for 0x112870, not published yet; the callable's type comes from std/StdCallableCopyMove1.h.
// SPDX-License-Identifier: CC0-1.0
// 0x112910 std::_Invoker_ret<void, true>::_Call<MarketplaceEventTypeMarketplaceEventDetailVectorMarketplaceRequestResultCallback&>
// CI hash: 0x112910 ??$_Call@AEAP6AXW4MARKETPLACE_EVENT_TYPE@MarketplaceEvent@@AEAV?$vector@TMarketplaceEventDetail@MarketplaceEvent@@V?$allocator@TMarketplaceEventDetail@MarketplaceEvent@@@std@@@std@@W4MARKETPLACE_REQUEST_RESULT@2@@ZW412@AEAV34@W452@@?$_Invoker_ret@X$00@std@@SAXAEAP6AXW4MARKETPLACE_EVENT_TYPE@MarketplaceEvent@@AEAV?$vector@TMarketplaceEventDetail@MarketplaceEvent@@V?$allocator@TMarketplaceEventDetail@MarketplaceEvent@@@std@@@1@W4MARKETPLACE_REQUEST_RESULT@3@@Z$$QEAW423@1$$QEAW453@@Z
// Adapted bodies: none; the body is the toolchain's own template.
#include "StdCallableInvokerRet_112910.h"

// Calls the marketplace callback with the forwarded arguments. guess: which of the call helpers this is; 0x113060 and 0x1136a0 have the
// same code, so the image does not show which is which. The types are those of the std::function table at 0x1b58078, whose functions are nearby.
template void std::_Invoker_ret<void, true>::_Call<MarketplaceEventTypeMarketplaceEventDetailVectorMarketplaceRequestResultCallback&, MarketplaceEvent::MARKETPLACE_EVENT_TYPE, std::vector<MarketplaceEvent::MarketplaceEventDetail>&, MarketplaceEvent::MARKETPLACE_REQUEST_RESULT>(MarketplaceEventTypeMarketplaceEventDetailVectorMarketplaceRequestResultCallback&, MarketplaceEvent::MARKETPLACE_EVENT_TYPE&&, std::vector<MarketplaceEvent::MarketplaceEventDetail>&, MarketplaceEvent::MARKETPLACE_REQUEST_RESULT&&);
