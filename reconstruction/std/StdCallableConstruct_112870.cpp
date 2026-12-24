// Source exposure: binary-analysis (the pinned image's RTTI and std::function tables).
// Code origin: original explicit instantiation of the standard library's std::_Func_impl_no_alloc constructor; the callable's type comes from std/StdCallableCopyMove1.h.
// SPDX-License-Identifier: CC0-1.0
// 0x112870 std::_Func_impl_no_alloc<MarketplaceEventTypeMarketplaceEventDetailVectorMarketplaceRequestResultCallback>::_Func_impl_no_alloc
// CI hash: 0x112870 ??$?0AEBQ6AXW4MARKETPLACE_EVENT_TYPE@MarketplaceEvent@@AEAV?$vector@TMarketplaceEventDetail@MarketplaceEvent@@V?$allocator@TMarketplaceEventDetail@MarketplaceEvent@@@std@@@std@@W4MARKETPLACE_REQUEST_RESULT@1@@ZX@?$_Func_impl_no_alloc@P6AXW4MARKETPLACE_EVENT_TYPE@MarketplaceEvent@@AEAV?$vector@TMarketplaceEventDetail@MarketplaceEvent@@V?$allocator@TMarketplaceEventDetail@MarketplaceEvent@@@std@@@std@@W4MARKETPLACE_REQUEST_RESULT@2@@ZXW412@AEAV34@W452@@std@@QEAA@AEBQ6AXW4MARKETPLACE_EVENT_TYPE@MarketplaceEvent@@AEAV?$vector@TMarketplaceEventDetail@MarketplaceEvent@@V?$allocator@TMarketplaceEventDetail@MarketplaceEvent@@@std@@@1@W4MARKETPLACE_REQUEST_RESULT@3@@Z@Z
// Adapted bodies: none.
#include "StdCallableConstruct_112870.h"

// Stores a copy of the callable. guess: the const reference overload; 0x112890 has the same code, so the image does not show
// which of the two constructors is which.
template std::_Func_impl_no_alloc<MarketplaceEventTypeMarketplaceEventDetailVectorMarketplaceRequestResultCallback, void, MarketplaceEvent::MARKETPLACE_EVENT_TYPE, std::vector<MarketplaceEvent::MarketplaceEventDetail>&, MarketplaceEvent::MARKETPLACE_REQUEST_RESULT>::_Func_impl_no_alloc(const MarketplaceEventTypeMarketplaceEventDetailVectorMarketplaceRequestResultCallback&);
