// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original; explicit instantiation of the standard library's std::_Func_impl_no_alloc over a std::bind result.
// Stamped as a twin of 0x11bb00 (std/StdBinder11bb00, same change): source copied; the bound class and the named constructor differ.
// SPDX-License-Identifier: CC0-1.0
// 0x11bc70 std::_Compressed_pair<void (UI_detailsPage::*)(...), std::tuple<...>>::_Compressed_pair
// CI hash: 0x11bc70 ??0?$_Compressed_pair@P8UI_detailsPage@@EAAXW4MARKETPLACE_EVENT_TYPE@MarketplaceEvent@@AEAV?$vector@TMarketplaceEventDetail@MarketplaceEvent@@V?$allocator@TMarketplaceEventDetail@MarketplaceEvent@@@std@@@std@@W4MARKETPLACE_REQUEST_RESULT@3@@ZV?$tuple@PEAVUI_detailsPage@@U?$_Ph@$00@std@@U?$_Ph@$01@3@U?$_Ph@$02@3@@5@$0A@@std@@QEAA@$$QEAV01@@Z
// Adapted bodies: the instantiation below, from its twin 0x11bb00 (std/StdBinder11bb00.cpp).
#include "StdBinderPair11bc70.h"

// Creates the std::function implementation for the callable, and with it the implicit move constructor of
// the pair that holds the binder's member pointer and bound arguments, which is the compared function.
// guess: which one this address is. The binder and its pair each have a copy and a move constructor, all four
// are equal, and the image holds four per bound class; the binder is taken as the earlier two, move before copy.
// Two classes are bound next to each other here; their order is that of the functions before them that store the tables.
template class std::_Func_impl_no_alloc<StdBinderPair11bc70::Callable, void,
    MarketplaceEvent::MARKETPLACE_EVENT_TYPE, std::vector<MarketplaceEvent::MarketplaceEventDetail>&,
    MarketplaceEvent::MARKETPLACE_REQUEST_RESULT>;
