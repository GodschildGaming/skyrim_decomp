// Source exposure: mixed (the pinned image's RTTI and std::function tables; the pinned image listing).
// Code origin: adapted from its twin 0x11c110 (std/BinderCall11c110, same change); the receiver from the RTTI of the std::function table
// SPDX-License-Identifier: CC0-1.0
// 0x11c140 std::_Call_binder
// CI hash: 0x11c140 ??$_Call_binder@U_Unforced@std@@$0A@$00$01$02P8DownloadProgressBar@@EAAXW4MARKETPLACE_EVENT_TYPE@MarketplaceEvent@@AEAV?$vector@TMarketplaceEventDetail@MarketplaceEvent@@V?$allocator@TMarketplaceEventDetail@MarketplaceEvent@@@std@@@2@W4MARKETPLACE_REQUEST_RESULT@5@@ZV?$tuple@PEAVDownloadProgressBar@@U?$_Ph@$00@std@@U?$_Ph@$01@3@U?$_Ph@$02@3@@2@V?$tuple@$$QEAW4MARKETPLACE_EVENT_TYPE@MarketplaceEvent@@AEAV?$vector@TMarketplaceEventDetail@MarketplaceEvent@@V?$allocator@TMarketplaceEventDetail@MarketplaceEvent@@@std@@@std@@$$QEAW4MARKETPLACE_REQUEST_RESULT@2@@2@@std@@YAXU?$_Invoker_ret@U_Unforced@std@@$0A@@0@U?$integer_sequence@_K$0A@$00$01$02@0@AEAP8DownloadProgressBar@@EAAXW4MARKETPLACE_EVENT_TYPE@MarketplaceEvent@@AEAV?$vector@TMarketplaceEventDetail@MarketplaceEvent@@V?$allocator@TMarketplaceEventDetail@MarketplaceEvent@@@std@@@0@W4MARKETPLACE_REQUEST_RESULT@5@@ZAEAV?$tuple@PEAVDownloadProgressBar@@U?$_Ph@$00@std@@U?$_Ph@$01@3@U?$_Ph@$02@3@@0@$$QEAV?$tuple@$$QEAW4MARKETPLACE_EVENT_TYPE@MarketplaceEvent@@AEAV?$vector@TMarketplaceEventDetail@MarketplaceEvent@@V?$allocator@TMarketplaceEventDetail@MarketplaceEvent@@@std@@@std@@$$QEAW4MARKETPLACE_REQUEST_RESULT@2@@0@@Z
// Adapted bodies: the compared instantiation, from its twin 0x11c110 (std/BinderCall11c110, same change)
#include "BinderCall11c140.h"

// Calls the bound handler of DownloadProgressBar with the three event arguments.
// guess: 0x11c140 and 0x11c110 have the same code; the receiver is DownloadProgressBar if they follow the order
// of the two std::function call members.
template void std::_Call_binder(std::_Invoker_ret<std::_Unforced>, std::index_sequence<0, 1, 2, 3>, BinderCall11c140::Handler&, BinderCall11c140::Bound&, BinderCall11c140::Arguments&&);
