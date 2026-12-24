// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original; explicit instantiation of the standard library's std::_Func_impl_no_alloc over a std::bind result.
// Stamped as a twin of 0x11bb00 (std/StdBinder11bb00, same change): source copied; the bound class and the named constructor differ.
// SPDX-License-Identifier: CC0-1.0
// 0x11bb60 std::_Binder<std::_Unforced, void (UI_detailsPage::*)(...), ...>::_Binder
// CI hash: 0x11bb60 ??0?$_Binder@U_Unforced@std@@P8UI_detailsPage@@EAAXW4MARKETPLACE_EVENT_TYPE@MarketplaceEvent@@AEAV?$vector@TMarketplaceEventDetail@MarketplaceEvent@@V?$allocator@TMarketplaceEventDetail@MarketplaceEvent@@@std@@@2@W4MARKETPLACE_REQUEST_RESULT@5@@ZPEAV3@AEBU?$_Ph@$00@2@AEBU?$_Ph@$01@2@AEBU?$_Ph@$02@2@@std@@QEAA@$$QEAV01@@Z
// Adapted bodies: the instantiation below, from its twin 0x11bb00 (std/StdBinder11bb00.cpp).
#include "StdBinder11bb60.h"

// Creates the std::function implementation for the callable, and with it the implicit move constructor of
// the binder, which is the compared function.
// guess: which one this address is. The binder and its pair each have a copy and a move constructor, all four
// are equal, and the image holds four per bound class; the binder is taken as the earlier two, move before copy.
// Two classes are bound next to each other here; their order is that of the functions before them that store the tables.
template class std::_Func_impl_no_alloc<StdBinder11bb60::Callable, void,
    MarketplaceEvent::MARKETPLACE_EVENT_TYPE, std::vector<MarketplaceEvent::MarketplaceEventDetail>&,
    MarketplaceEvent::MARKETPLACE_REQUEST_RESULT>;
