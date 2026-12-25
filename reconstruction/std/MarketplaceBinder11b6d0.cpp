// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Template from the compiler's standard headers; the source is our own instantiation.
// Code origin: original; explicit instantiation of std::function's callable setter over the bound callables that the type information spells
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x11b6d0 std::_Func_class<void, ...>::_Reset<_Binder over UI_detailsPage>
// CI hash: 0x11b6d0 ??$_Reset@V?$_Binder@U_Unforced@std@@P8UI_detailsPage@@EAAXW4MARKETPLACE_EVENT_TYPE@MarketplaceEvent@@AEAV?$vector@TMarketplaceEventDetail@MarketplaceEvent@@V?$allocator@TMarketplaceEventDetail@MarketplaceEvent@@@std@@@2@W4MARKETPLACE_REQUEST_RESULT@5@@ZPEAV3@AEBU?$_Ph@$00@2@AEBU?$_Ph@$01@2@AEBU?$_Ph@$02@2@@std@@@?$_Func_class@XW4MARKETPLACE_EVENT_TYPE@MarketplaceEvent@@AEAV?$vector@TMarketplaceEventDetail@MarketplaceEvent@@V?$allocator@TMarketplaceEventDetail@MarketplaceEvent@@@std@@@std@@W4MARKETPLACE_REQUEST_RESULT@2@@std@@IEAAX$$QEAV?$_Binder@U_Unforced@std@@P8UI_detailsPage@@EAAXW4MARKETPLACE_EVENT_TYPE@MarketplaceEvent@@AEAV?$vector@TMarketplaceEventDetail@MarketplaceEvent@@V?$allocator@TMarketplaceEventDetail@MarketplaceEvent@@@std@@@2@W4MARKETPLACE_REQUEST_RESULT@5@@ZPEAV3@AEBU?$_Ph@$00@2@AEBU?$_Ph@$01@2@AEBU?$_Ph@$02@2@@1@@Z
// 0x130990 std::_Func_class<void, ...>::_Reset<_Binder over Warning>
// CI hash: 0x130990 ??$_Reset@V?$_Binder@U_Unforced@std@@P8Warning@@EAAXW4MARKETPLACE_EVENT_TYPE@MarketplaceEvent@@AEAV?$vector@TMarketplaceEventDetail@MarketplaceEvent@@V?$allocator@TMarketplaceEventDetail@MarketplaceEvent@@@std@@@2@W4MARKETPLACE_REQUEST_RESULT@5@@ZPEAU3@AEBU?$_Ph@$00@2@AEBU?$_Ph@$01@2@AEBU?$_Ph@$02@2@@std@@@?$_Func_class@XW4MARKETPLACE_EVENT_TYPE@MarketplaceEvent@@AEAV?$vector@TMarketplaceEventDetail@MarketplaceEvent@@V?$allocator@TMarketplaceEventDetail@MarketplaceEvent@@@std@@@std@@W4MARKETPLACE_REQUEST_RESULT@2@@std@@IEAAX$$QEAV?$_Binder@U_Unforced@std@@P8Warning@@EAAXW4MARKETPLACE_EVENT_TYPE@MarketplaceEvent@@AEAV?$vector@TMarketplaceEventDetail@MarketplaceEvent@@V?$allocator@TMarketplaceEventDetail@MarketplaceEvent@@@std@@@2@W4MARKETPLACE_REQUEST_RESULT@5@@ZPEAU3@AEBU?$_Ph@$00@2@AEBU?$_Ph@$01@2@AEBU?$_Ph@$02@2@@1@@Z
// Adapted bodies: none
#include "MarketplaceBinder11b6d0.h"

// Both store a bound member function in the small buffer of a std::function.
template void MarketplaceFunctionBase::_Reset(MarketplaceBinder11b6d0<UI_detailsPage>::Binder&&);
template void MarketplaceFunctionBase::_Reset(MarketplaceBinder11b6d0<Warning>::Binder&&);
