// Source exposure: binary-analysis (the pinned image's RTTI and std::function tables; merged unit std/StdCallableCopyMove1).
// Code origin: explicit instantiation of the standard library's std::_Func_impl_no_alloc, adapted from the merged unit std/StdCallableCopyMove1.
// SPDX-License-Identifier: CC0-1.0
// 0x112700 std::_Func_impl_no_alloc<MarketplaceCallback112700>::_Clone
// CI hash: 0x112700 ?_Clone@?$_Func_impl_no_alloc@P6AXW4MARKETPLACE_EVENT_TYPE@MarketplaceEvent@@AEAV?$vector@TMarketplaceEventDetail@MarketplaceEvent@@V?$allocator@TMarketplaceEventDetail@MarketplaceEvent@@@std@@@std@@W4MARKETPLACE_REQUEST_RESULT@2@@ZXW412@AEAV34@W452@@std@@AEBAPEAV?$_Func_base@XW4MARKETPLACE_EVENT_TYPE@MarketplaceEvent@@AEAV?$vector@TMarketplaceEventDetail@MarketplaceEvent@@V?$allocator@TMarketplaceEventDetail@MarketplaceEvent@@@std@@@std@@W4MARKETPLACE_REQUEST_RESULT@2@@2@PEAXU?$integral_constant@_N$0A@@2@@Z
// Adapted bodies: the compared body, from its twin 0x1126b0 (std/StdCallableCopyMove1.cpp), here an instantiation of the library template.
#include "StdCallableClone112700.h"

// Copies the function pointer into the storage the caller supplies. This is the overload for callables
// small enough to live inside the std::function; no table holds it, and _Copy at 0x1126b0 repeats its code.
template CallbackBase112700* CallbackImpl112700::_Clone(void*, std::false_type) const;
