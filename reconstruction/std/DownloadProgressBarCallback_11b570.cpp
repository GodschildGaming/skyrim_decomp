// Source exposure: mixed (the pinned image's listing and RTTI; CrashLogger PDB names through the included class header).
// Code origin: original explicit instantiation of the standard library's std::_Func_impl_no_alloc, in the manner of the merged std/StdCallableCopyMove1, whose header declares the event types.
// SPDX-License-Identifier: CC0-1.0
// 0x11b570 std::_Func_impl_no_alloc::_Clone
// CI hash: 0x11b570 ?_Clone@?$_Func_impl_no_alloc@V?$_Binder@U_Unforced@std@@P8DownloadProgressBar@@EAAXW4MARKETPLACE_EVENT_TYPE@MarketplaceEvent@@AEAV?$vector@TMarketplaceEventDetail@MarketplaceEvent@@V?$allocator@TMarketplaceEventDetail@MarketplaceEvent@@@std@@@2@W4MARKETPLACE_REQUEST_RESULT@5@@ZPEAV3@AEBU?$_Ph@$00@2@AEBU?$_Ph@$01@2@AEBU?$_Ph@$02@2@@std@@XW4MARKETPLACE_EVENT_TYPE@MarketplaceEvent@@AEAV?$vector@TMarketplaceEventDetail@MarketplaceEvent@@V?$allocator@TMarketplaceEventDetail@MarketplaceEvent@@@std@@@2@W4MARKETPLACE_REQUEST_RESULT@4@@std@@AEBAPEAV?$_Func_base@XW4MARKETPLACE_EVENT_TYPE@MarketplaceEvent@@AEAV?$vector@TMarketplaceEventDetail@MarketplaceEvent@@V?$allocator@TMarketplaceEventDetail@MarketplaceEvent@@@std@@@std@@W4MARKETPLACE_REQUEST_RESULT@2@@2@PEAXU?$integral_constant@_N$0A@@2@@Z
// Adapted bodies: none; the body is the library's
#include "DownloadProgressBarCallback_11b570.h"

// Copies the callback of the download progress bar into the storage given; this overload is the one for callables that fit inside std::function.
template DownloadProgressBarCallback::Base* DownloadProgressBarCallback::Impl::_Clone(void*, std::false_type) const;
