// Source exposure: binary-analysis (the pinned image's RTTI and std::function tables; merged units std/StdCallableCopyMove1 and unmapped/support/CallableImpl130830).
// Code origin: explicit instantiation of the standard library's std::_Func_impl_no_alloc, adapted from the merged unit std/StdCallableCopyMove1.
// SPDX-License-Identifier: CC0-1.0
// StdCallableClone1308b0: GUESS(low); the unit's name
// UI_Manager: EXE_RTTI
// MarketplaceHandler1308b0, HandlerBinder1308b0, HandlerImpl1308b0, HandlerBase1308b0: GUESS(low); aliases for the types that the table's RTTI spells out
// std::_Func_impl_no_alloc, std::_Func_base, std::_Binder, std::_Unforced, std::_Ph, _Clone: the toolchain's own <functional>
#pragma once

#include <functional>
#include <type_traits>
#include <vector>

#include "StdCallableCopyMove1.h"

// UI_Manager has no merged definition. The callable holds the member pointer in 8 bytes, the size for a class with single inheritance.
class __single_inheritance UI_Manager;

// Names the unit; the function is a member of the std::_Func_impl_no_alloc instance below.
struct StdCallableClone1308b0
{
};

// The callable of the table at 0x1b59c18: a UI_Manager member function bound to its object, with the
// three event arguments passed through (types from the table's RTTI).
using MarketplaceHandler1308b0 = void (UI_Manager::*)(MarketplaceEvent::MARKETPLACE_EVENT_TYPE, std::vector<MarketplaceEvent::MarketplaceEventDetail>&, MarketplaceEvent::MARKETPLACE_REQUEST_RESULT);
using HandlerBinder1308b0 = std::_Binder<std::_Unforced, MarketplaceHandler1308b0, UI_Manager*, const std::_Ph<1>&, const std::_Ph<2>&, const std::_Ph<3>&>;
using HandlerImpl1308b0 = std::_Func_impl_no_alloc<HandlerBinder1308b0, void, MarketplaceEvent::MARKETPLACE_EVENT_TYPE, std::vector<MarketplaceEvent::MarketplaceEventDetail>&, MarketplaceEvent::MARKETPLACE_REQUEST_RESULT>;
using HandlerBase1308b0 = std::_Func_base<void, MarketplaceEvent::MARKETPLACE_EVENT_TYPE, std::vector<MarketplaceEvent::MarketplaceEventDetail>&, MarketplaceEvent::MARKETPLACE_REQUEST_RESULT>;
