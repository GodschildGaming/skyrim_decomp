// Source exposure: mixed (the pinned image's RTTI and std::function tables; the pinned image listing).
// Code origin: adapted from its twin 0x11c110 (std/BinderCall11c110, same change); the receiver from the RTTI of the std::function table
// SPDX-License-Identifier: CC0-1.0
// std::_Call_binder: the toolchain's own <functional>
// MissingContent: EXE_RTTI; named in the type of the std::function table at 0x1b5ba10
// BinderCall144e20: GUESS(low)
#pragma once

#include "BinderCall11c110.h"

// The binder keeps the pointer to its handler in 8 bytes, as for a class with single inheritance.
class __single_inheritance MissingContent;

// The binding of one handler of MissingContent; names the unit.
struct BinderCall144e20 : MarketplaceBinding<MissingContent>
{
};

extern template void std::_Call_binder(std::_Invoker_ret<std::_Unforced>, std::index_sequence<0, 1, 2, 3>, BinderCall144e20::Handler&, BinderCall144e20::Bound&, BinderCall144e20::Arguments&&);  // compared: 0x144e20
