// Source exposure: mixed (the pinned image's RTTI and std::function tables; the pinned image listing).
// Code origin: adapted from its twin 0x11c110 (std/BinderCall11c110, same change); the receiver from the RTTI of the std::function table
// SPDX-License-Identifier: CC0-1.0
// 0x132bf0 std::_Call_binder
// CI hash: 0x132bf0 ??$_Call_binder@U_Unforced@std@@$0A@$00$01$02P8StorageSpaceBar@@EAAXW4MARKETPLACE_EVENT_TYPE@MarketplaceEvent@@AEAV?$vector@TMarketplaceEventDetail@MarketplaceEvent@@V?$allocator@TMarketplaceEventDetail@MarketplaceEvent@@@std@@@2@W4MARKETPLACE_REQUEST_RESULT@5@@ZV?$tuple@PEAVStorageSpaceBar@@U?$_Ph@$00@std@@U?$_Ph@$01@3@U?$_Ph@$02@3@@2@V?$tuple@$$QEAW4MARKETPLACE_EVENT_TYPE@MarketplaceEvent@@AEAV?$vector@TMarketplaceEventDetail@MarketplaceEvent@@V?$allocator@TMarketplaceEventDetail@MarketplaceEvent@@@std@@@std@@$$QEAW4MARKETPLACE_REQUEST_RESULT@2@@2@@std@@YAXU?$_Invoker_ret@U_Unforced@std@@$0A@@0@U?$integer_sequence@_K$0A@$00$01$02@0@AEAP8StorageSpaceBar@@EAAXW4MARKETPLACE_EVENT_TYPE@MarketplaceEvent@@AEAV?$vector@TMarketplaceEventDetail@MarketplaceEvent@@V?$allocator@TMarketplaceEventDetail@MarketplaceEvent@@@std@@@0@W4MARKETPLACE_REQUEST_RESULT@5@@ZAEAV?$tuple@PEAVStorageSpaceBar@@U?$_Ph@$00@std@@U?$_Ph@$01@3@U?$_Ph@$02@3@@0@$$QEAV?$tuple@$$QEAW4MARKETPLACE_EVENT_TYPE@MarketplaceEvent@@AEAV?$vector@TMarketplaceEventDetail@MarketplaceEvent@@V?$allocator@TMarketplaceEventDetail@MarketplaceEvent@@@std@@@std@@$$QEAW4MARKETPLACE_REQUEST_RESULT@2@@0@@Z
// Adapted bodies: the compared instantiation, from its twin 0x11c110 (std/BinderCall11c110, same change)
#include "BinderCall132bf0.h"

// Calls the bound handler of StorageSpaceBar with the three event arguments.
// guess: the receiver is StorageSpaceBar, whose std::function members lie nearest before this function.
template void std::_Call_binder(std::_Invoker_ret<std::_Unforced>, std::index_sequence<0, 1, 2, 3>, BinderCall132bf0::Handler&, BinderCall132bf0::Bound&, BinderCall132bf0::Arguments&&);
