// Source exposure: mixed (the pinned image's RTTI and std::function tables; the pinned image listing).
// Code origin: adapted from its twin 0x11c110 (std/BinderCall11c110, same change); the receiver from the RTTI of the std::function table
// SPDX-License-Identifier: CC0-1.0
// 0x131060 std::_Call_binder
// CI hash: 0x131060 ??$_Call_binder@U_Unforced@std@@$0A@$00$01$02P8UI_Manager@@EAAXW4MARKETPLACE_EVENT_TYPE@MarketplaceEvent@@AEAV?$vector@TMarketplaceEventDetail@MarketplaceEvent@@V?$allocator@TMarketplaceEventDetail@MarketplaceEvent@@@std@@@2@W4MARKETPLACE_REQUEST_RESULT@5@@ZV?$tuple@PEAVUI_Manager@@U?$_Ph@$00@std@@U?$_Ph@$01@3@U?$_Ph@$02@3@@2@V?$tuple@$$QEAW4MARKETPLACE_EVENT_TYPE@MarketplaceEvent@@AEAV?$vector@TMarketplaceEventDetail@MarketplaceEvent@@V?$allocator@TMarketplaceEventDetail@MarketplaceEvent@@@std@@@std@@$$QEAW4MARKETPLACE_REQUEST_RESULT@2@@2@@std@@YAXU?$_Invoker_ret@U_Unforced@std@@$0A@@0@U?$integer_sequence@_K$0A@$00$01$02@0@AEAP8UI_Manager@@EAAXW4MARKETPLACE_EVENT_TYPE@MarketplaceEvent@@AEAV?$vector@TMarketplaceEventDetail@MarketplaceEvent@@V?$allocator@TMarketplaceEventDetail@MarketplaceEvent@@@std@@@0@W4MARKETPLACE_REQUEST_RESULT@5@@ZAEAV?$tuple@PEAVUI_Manager@@U?$_Ph@$00@std@@U?$_Ph@$01@3@U?$_Ph@$02@3@@0@$$QEAV?$tuple@$$QEAW4MARKETPLACE_EVENT_TYPE@MarketplaceEvent@@AEAV?$vector@TMarketplaceEventDetail@MarketplaceEvent@@V?$allocator@TMarketplaceEventDetail@MarketplaceEvent@@@std@@@std@@$$QEAW4MARKETPLACE_REQUEST_RESULT@2@@0@@Z
// Adapted bodies: the compared instantiation, from its twin 0x11c110 (std/BinderCall11c110, same change)
#include "BinderCall131060.h"

// Calls the bound handler of UI_Manager with the three event arguments.
// guess: 0x131060 and 0x131090 have the same code; the receiver is UI_Manager if they follow the order
// of the two std::function call members.
template void std::_Call_binder(std::_Invoker_ret<std::_Unforced>, std::index_sequence<0, 1, 2, 3>, BinderCall131060::Handler&, BinderCall131060::Bound&, BinderCall131060::Arguments&&);
