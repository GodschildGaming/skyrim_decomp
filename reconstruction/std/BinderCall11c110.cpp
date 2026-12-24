// Source exposure: mixed (the pinned image's RTTI and std::function tables; the pinned image listing).
// Code origin: original explicit instantiation of the standard library's std::_Call_binder; types from the RTTI of the std::function tables
// SPDX-License-Identifier: CC0-1.0
// 0x11c110 std::_Call_binder
// CI hash: 0x11c110 ??$_Call_binder@U_Unforced@std@@$0A@$00$01$02P8UI_detailsPage@@EAAXW4MARKETPLACE_EVENT_TYPE@MarketplaceEvent@@AEAV?$vector@TMarketplaceEventDetail@MarketplaceEvent@@V?$allocator@TMarketplaceEventDetail@MarketplaceEvent@@@std@@@2@W4MARKETPLACE_REQUEST_RESULT@5@@ZV?$tuple@PEAVUI_detailsPage@@U?$_Ph@$00@std@@U?$_Ph@$01@3@U?$_Ph@$02@3@@2@V?$tuple@$$QEAW4MARKETPLACE_EVENT_TYPE@MarketplaceEvent@@AEAV?$vector@TMarketplaceEventDetail@MarketplaceEvent@@V?$allocator@TMarketplaceEventDetail@MarketplaceEvent@@@std@@@std@@$$QEAW4MARKETPLACE_REQUEST_RESULT@2@@2@@std@@YAXU?$_Invoker_ret@U_Unforced@std@@$0A@@0@U?$integer_sequence@_K$0A@$00$01$02@0@AEAP8UI_detailsPage@@EAAXW4MARKETPLACE_EVENT_TYPE@MarketplaceEvent@@AEAV?$vector@TMarketplaceEventDetail@MarketplaceEvent@@V?$allocator@TMarketplaceEventDetail@MarketplaceEvent@@@std@@@0@W4MARKETPLACE_REQUEST_RESULT@5@@ZAEAV?$tuple@PEAVUI_detailsPage@@U?$_Ph@$00@std@@U?$_Ph@$01@3@U?$_Ph@$02@3@@0@$$QEAV?$tuple@$$QEAW4MARKETPLACE_EVENT_TYPE@MarketplaceEvent@@AEAV?$vector@TMarketplaceEventDetail@MarketplaceEvent@@V?$allocator@TMarketplaceEventDetail@MarketplaceEvent@@@std@@@std@@$$QEAW4MARKETPLACE_REQUEST_RESULT@2@@0@@Z
// Adapted bodies: none
#include "BinderCall11c110.h"

// Calls the bound handler of UI_detailsPage with the three event arguments.
// guess: 0x11c110 and 0x11c140 have the same code; the receiver is UI_detailsPage if they follow the order
// of the two std::function call members.
template void std::_Call_binder(std::_Invoker_ret<std::_Unforced>, std::index_sequence<0, 1, 2, 3>, BinderCall11c110::Handler&, BinderCall11c110::Bound&, BinderCall11c110::Arguments&&);
