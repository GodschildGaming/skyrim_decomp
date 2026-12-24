// Source exposure: mixed (the pinned image's RTTI and std::function tables; the pinned image listing).
// Code origin: adapted from its twin 0x11c110 (std/BinderCall11c110, same change); the receiver from the RTTI of the std::function table
// SPDX-License-Identifier: CC0-1.0
// std::_Call_binder: the toolchain's own <functional>
// UI_DialogDownloadCC: EXE_RTTI; named in the type of the std::function table at 0x1b5af48
// BinderCall13f8b0: GUESS(low)
#pragma once

#include "BinderCall11c110.h"

// The binder keeps the pointer to its handler in 8 bytes, as for a class with single inheritance.
class __single_inheritance UI_DialogDownloadCC;

// The binding of one handler of UI_DialogDownloadCC; names the unit.
struct BinderCall13f8b0 : MarketplaceBinding<UI_DialogDownloadCC>
{
};

extern template void std::_Call_binder(std::_Invoker_ret<std::_Unforced>, std::index_sequence<0, 1, 2, 3>, BinderCall13f8b0::Handler&, BinderCall13f8b0::Bound&, BinderCall13f8b0::Arguments&&);  // compared: 0x13f8b0
