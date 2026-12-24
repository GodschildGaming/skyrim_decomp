// Source exposure: binary-analysis (the pinned image's RTTI and std::function tables; merged units std/StdCallableCopyMove1 and unmapped/support/CallableImpl133470).
// Code origin: explicit instantiation of the standard library's std::_Func_impl_no_alloc, adapted from the merged unit std/StdCallableCopyMove1.
// SPDX-License-Identifier: CC0-1.0
// StdCallableClone1334d0: GUESS(low); the unit's name
// LoadOrder: EXE_RTTI
// MarketplaceHandler1334d0, HandlerBinder1334d0, HandlerImpl1334d0, HandlerBase1334d0: GUESS(low); aliases for the types that the table's RTTI spells out
// std::_Func_impl_no_alloc, std::_Func_base, std::_Binder, std::_Unforced, std::_Ph, _Clone: the toolchain's own <functional>
#pragma once

#include <functional>
#include <type_traits>
#include <vector>

#include "StdCallableCopyMove1.h"
#include "../unmapped/support/LoadOrder_1330c0.h"

// Names the unit; the function is a member of the std::_Func_impl_no_alloc instance below.
struct StdCallableClone1334d0
{
};

// The callable of the table at 0x1b5a100: a LoadOrder member function bound to its object, with the
// three event arguments passed through (types from the table's RTTI).
using MarketplaceHandler1334d0 = void (LoadOrder::*)(MarketplaceEvent::MARKETPLACE_EVENT_TYPE, std::vector<MarketplaceEvent::MarketplaceEventDetail>&, MarketplaceEvent::MARKETPLACE_REQUEST_RESULT);
using HandlerBinder1334d0 = std::_Binder<std::_Unforced, MarketplaceHandler1334d0, LoadOrder*, const std::_Ph<1>&, const std::_Ph<2>&, const std::_Ph<3>&>;
using HandlerImpl1334d0 = std::_Func_impl_no_alloc<HandlerBinder1334d0, void, MarketplaceEvent::MARKETPLACE_EVENT_TYPE, std::vector<MarketplaceEvent::MarketplaceEventDetail>&, MarketplaceEvent::MARKETPLACE_REQUEST_RESULT>;
using HandlerBase1334d0 = std::_Func_base<void, MarketplaceEvent::MARKETPLACE_EVENT_TYPE, std::vector<MarketplaceEvent::MarketplaceEventDetail>&, MarketplaceEvent::MARKETPLACE_REQUEST_RESULT>;
