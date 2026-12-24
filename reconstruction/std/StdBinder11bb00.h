// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original; explicit instantiation of the standard library's std::_Func_impl_no_alloc over a std::bind result.
// SPDX-License-Identifier: CC0-1.0
// DownloadProgressBar: EXE_RTTI
// StdBinder11bb00, Handler, Callable: GUESS(low)
#pragma once

#include "StdCallableCopyMove1.h"

class __single_inheritance DownloadProgressBar;  // only named here; member pointers to it take 8 bytes in the callable

// The types behind the std::function table at 0x1b58208, as its RTTI spells them: a member function of
// DownloadProgressBar bound to an object, with the three call arguments passed on in order.
struct StdBinder11bb00
{
    using Handler = void (DownloadProgressBar::*)(
        MarketplaceEvent::MARKETPLACE_EVENT_TYPE, std::vector<MarketplaceEvent::MarketplaceEventDetail>&,
        MarketplaceEvent::MARKETPLACE_REQUEST_RESULT);
    using Callable = std::_Binder<std::_Unforced, Handler, DownloadProgressBar*,
        const std::_Ph<1>&, const std::_Ph<2>&, const std::_Ph<3>&>;
};
