// Source exposure: binary-analysis (the pinned image's RTTI and std::function tables; merged units std/StdCallableCopyMove1 and unmapped/support/CallableImpl13f2e0).
// Code origin: explicit instantiation of the standard library's std::_Func_impl_no_alloc, adapted from the merged unit std/StdCallableCopyMove1.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the compared body, from its twin 0x13f2e0 (unmapped/support/CallableImpl13f2e0.cpp), here an instantiation of the library template
// 0x13f390 std::_Func_impl_no_alloc<HandlerBinder13f390>::_Clone
// CI hash: 0x13f390 ?_Clone@?$_Func_impl_no_alloc@V?$_Binder@U_Unforced@std@@P8UI_DialogDownloadCC@@EAAXW4MARKETPLACE_EVENT_TYPE@MarketplaceEvent@@AEAV?$vector@TMarketplaceEventDetail@MarketplaceEvent@@V?$allocator@TMarketplaceEventDetail@MarketplaceEvent@@@std@@@2@W4MARKETPLACE_REQUEST_RESULT@5@@ZPEAV3@AEBU?$_Ph@$00@2@AEBU?$_Ph@$01@2@AEBU?$_Ph@$02@2@@std@@XW4MARKETPLACE_EVENT_TYPE@MarketplaceEvent@@AEAV?$vector@TMarketplaceEventDetail@MarketplaceEvent@@V?$allocator@TMarketplaceEventDetail@MarketplaceEvent@@@std@@@2@W4MARKETPLACE_REQUEST_RESULT@4@@std@@AEBAPEAV?$_Func_base@XW4MARKETPLACE_EVENT_TYPE@MarketplaceEvent@@AEAV?$vector@TMarketplaceEventDetail@MarketplaceEvent@@V?$allocator@TMarketplaceEventDetail@MarketplaceEvent@@@std@@@std@@W4MARKETPLACE_REQUEST_RESULT@2@@2@PEAXU?$integral_constant@_N$0A@@2@@Z
#include "StdCallableClone13f390.h"

// Copies the bound callable into the storage the caller supplies. This is the overload for callables
// small enough to live inside the std::function; no table holds it, and _Copy at 0x13f2e0 repeats its code.
template HandlerBase13f390* HandlerImpl13f390::_Clone(void*, std::false_type) const;
